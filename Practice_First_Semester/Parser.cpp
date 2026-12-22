#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

enum token_type
{
	TOK_NUM, //число
	TOK_PLUS, //плюс
	TOK_MINUS, // минус
	TOK_MUL, // умножить
	TOK_DIV, // поделить
	TOK_LPAREN, // (
	TOK_RPAREN, // )
	TOK_END, // конец
	TOK_ERR // ошибка
};

struct token
{
	enum token_type type;
	double value;
};

struct token current; //переменная
const char* input; //читать строчку

void NextToken()
{
	while (isspace(*input))
	{
		input++;
	}
	if (*input == '\0')
	{
		current.type = TOK_END;
		return;
	}
	if (isdigit(*input) || *input == '.')
	{
		char* end;
		current.value = strtod(input, &end); //читает и возвращает симвл, после числа
		if (end == input) //если прочитать не сможет
		{
			current.type = TOK_ERR;
			return;
		}
		input = end;
		current.type = TOK_NUM;
		return;
	}
	if (*input == '+')
	{
		current.type = TOK_PLUS;
	}
	if (*input == '-')
	{
		current.type = TOK_MINUS;
	}
	if (*input == '*')
	{
		current.type = TOK_MUL;
	}
	if (*input == '/')
	{
		current.type = TOK_DIV;
	}
	if (*input == '(')
	{
		current.type = TOK_LPAREN;
	}
	if (*input == ')')
	{
		current.type = TOK_RPAREN;
	}
	input++;
}

double parse_expr();

double parse_factor()
{
	if (current.type == TOK_MINUS)
	{
		NextToken();
		return -parse_factor(); //рекурсия
	}
	if (current.type == TOK_NUM)
	{
		double v = current.value;
		NextToken();
		return v;
	}
	if (current.type == TOK_LPAREN)
	{
		NextToken();
		double v = parse_expr();
		if (current.type != TOK_RPAREN)
		{
			printf("Error: expected ')'\n");
			exit(1);
		}
		NextToken();
		return v;
	}
	printf("Error: unexpected token.\n");
	exit(1);
}

double parse_term()
{
	double left = parse_factor();
	while(current.type == TOK_MUL || current.type == TOK_DIV)
	{
		enum token_type oper = current.type;
		NextToken();
		double right = parse_factor();
		if (oper == TOK_MUL)
		{
			left *= right; //л*р = запиши в л
		}
		else
		{
			if (right == 0)
			{
				printf("Error: can't divide by 0.\n");
				exit(1);
			}
			left /= right; //л/р = запиши в л
		}
	}
	return left;
}

double parse_expr()
{
	double left = parse_term();
	while (current.type == TOK_PLUS || current.type == TOK_MINUS)
	{
		enum token_type oper = current.type;
		NextToken();
		double right = parse_term();
		if (oper == TOK_PLUS)
		{
			left += right; //л+р = запиши в л
		}
		else
		{
			left -= right; //л-р = запиши в л
		}
	}
	return left;
}

double evaluate(const char* s)
{
	input = s;
	NextToken();
	double res = parse_expr();
	if (current.type != TOK_END)
	{
		printf("Error: extra token at the end of the expression");
		exit(1);
	}
	return res;
}