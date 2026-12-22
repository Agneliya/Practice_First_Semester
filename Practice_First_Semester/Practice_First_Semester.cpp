#include <assert.h>
#include <stdio.h>
#include "Sorting.h"
#include "Tests.h"
#include "Parser.h"

#include <stdlib.h>
#include <time.h>
#include <cmath>

//Билет 5.

void PrintSortTimings(const char* sortName, double Timings[3][3])
{
	printf("%s sort: \n", sortName);
	printf("Random\t\tOrdered\t\tRevers\n");

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			printf("%f\t", Timings[i][j]);
		}
		if (i == 0)
		{
			printf("Small");
		}
		if (i == 1)
		{
			printf("Medium");
		}
		if (i == 2)
		{
			printf("Large");
		}
		printf("\n");
	}
	printf("\n");
}

int main()
{
	srand(time(NULL));

	const int SMALL_SIZE = 200;
	const int MEDIUM_SIZE = 5000;
	const int LARGE_SIZE = 20000;

	int A[SMALL_SIZE];
	int B[MEDIUM_SIZE];
	int C[LARGE_SIZE];

	while(true)
	{
		printf("Ticket 5. \nWrite number srting and press enter.\n 1. Shell\n 2. Bubble\n 3. Comparison Counting\n 4. Selection\n 5. All sorts\n 6. Recursive descent method\n");
		int sort_number = 0;
		scanf_s("%d", &sort_number);
		if (sort_number >= 1 && sort_number <= 6)
		{
			if (sort_number == 1)
			{
				double TimesShellSort[3][3];

				CaptureShellSortTimings(A, SMALL_SIZE, TimesShellSort[0]);
				CaptureShellSortTimings(B, MEDIUM_SIZE, TimesShellSort[1]);
				CaptureShellSortTimings(C, LARGE_SIZE, TimesShellSort[2]);

				PrintSortTimings("Shell", TimesShellSort);
			}
			if (sort_number == 2)
			{
				double TimesBubbleSort[3][3];

				CaptureBubbleSortTimings(A, SMALL_SIZE, TimesBubbleSort[0]);
				CaptureBubbleSortTimings(B, MEDIUM_SIZE, TimesBubbleSort[1]);
				CaptureBubbleSortTimings(C, LARGE_SIZE, TimesBubbleSort[2]);

				PrintSortTimings("Bubble", TimesBubbleSort);
			}
			if (sort_number == 3)
			{
				double TimesComparisonCountingSort[3][3];

				CaptureComparisonCountingSortTimings(A, SMALL_SIZE, TimesComparisonCountingSort[0]);
				CaptureComparisonCountingSortTimings(B, MEDIUM_SIZE, TimesComparisonCountingSort[1]);
				CaptureComparisonCountingSortTimings(C, LARGE_SIZE, TimesComparisonCountingSort[2]);

				PrintSortTimings("Comparison Counting", TimesComparisonCountingSort);
			}
			if (sort_number == 4)
			{
				double TimesSelectionSort[3][3];

				CaptureSelectionSortTimings(A, SMALL_SIZE, TimesSelectionSort[0]);
				CaptureSelectionSortTimings(B, MEDIUM_SIZE, TimesSelectionSort[1]);
				CaptureSelectionSortTimings(C, LARGE_SIZE, TimesSelectionSort[2]);

				PrintSortTimings("Selection", TimesSelectionSort);
			}
			if (sort_number == 5)
			{
				double TimesShellSort[3][3];

				CaptureShellSortTimings(A, SMALL_SIZE, TimesShellSort[0]);
				CaptureShellSortTimings(B, MEDIUM_SIZE, TimesShellSort[1]);
				CaptureShellSortTimings(C, LARGE_SIZE, TimesShellSort[2]);
				PrintSortTimings("Shell", TimesShellSort);


				double TimesBubbleSort[3][3];

				CaptureBubbleSortTimings(A, SMALL_SIZE, TimesBubbleSort[0]);
				CaptureBubbleSortTimings(B, MEDIUM_SIZE, TimesBubbleSort[1]);
				CaptureBubbleSortTimings(C, LARGE_SIZE, TimesBubbleSort[2]);
				PrintSortTimings("Bubble", TimesBubbleSort);


				double TimesComparisonCountingSort[3][3];

				CaptureComparisonCountingSortTimings(A, SMALL_SIZE, TimesComparisonCountingSort[0]);
				CaptureComparisonCountingSortTimings(B, MEDIUM_SIZE, TimesComparisonCountingSort[1]);
				CaptureComparisonCountingSortTimings(C, LARGE_SIZE, TimesComparisonCountingSort[2]);
				PrintSortTimings("Comparison Counting", TimesComparisonCountingSort);


				double TimesSelectionSort[3][3];

				CaptureSelectionSortTimings(A, SMALL_SIZE, TimesSelectionSort[0]);
				CaptureSelectionSortTimings(B, MEDIUM_SIZE, TimesSelectionSort[1]);
				CaptureSelectionSortTimings(C, LARGE_SIZE, TimesSelectionSort[2]);
				PrintSortTimings("Selection", TimesSelectionSort);

				printf("Better sort: \n");
				printf("Random\tOrdered\tRevers\n");
				for (int i=0;i<3;i++)
				{
					for (int j= 0; j < 3; j++)
					{
						double minTime = TimesShellSort[i][j];

						if(TimesBubbleSort[i][j] < minTime)
						{
							minTime = TimesBubbleSort[i][j];
						}
						if (TimesComparisonCountingSort[i][j] < minTime)
						{
							minTime = TimesComparisonCountingSort[i][j];
						}
						if (TimesSelectionSort[i][j] < minTime)
						{
							minTime = TimesSelectionSort[i][j];
						}

						char letters[5];
						int k = 0;

						if (fabs(minTime - TimesShellSort[i][j]) < 0.000001f)
						{
							letters[k] = 'S';
							k++;
						}
						if (fabs(minTime - TimesBubbleSort[i][j]) < 0.000001f)
						{
							letters[k] = 'B';
							k++;
						}
						if (fabs(minTime - TimesComparisonCountingSort[i][j]) < 0.000001f)
						{
							letters[k] = 'C';
							k++;
						}
						if (fabs(minTime - TimesSelectionSort[i][j]) < 0.000001f)
						{
							letters[k] = 's';
							k++;
						}
						letters[k] = '\0';
						for (int z = 0; z<5; z++)
						{
							if (letters[z] == '\0')
							{
								break;
							}
							if (z > 0)
							{
								printf("/");
							}
							printf("%c", letters[z]);
						}
						printf("\t");
					}
					if(i == 0)
					{
						printf("Small");
					}
					if (i == 1)
					{
						printf("Medium");
					}
					if (i == 2)
					{
						printf("Large");
					}
					printf("\n");
				}
				printf("\nS - Shell\nB - Bubble\nC - Comparison Counting\ns - Selection\n");
			}
			if (sort_number == 6)
			{
				char buffer[256];
				printf("Enter the expression:\n");
				scanf_s("%255s", buffer, (unsigned)sizeof buffer);
				double res = evaluate(buffer);
				printf("Result: %f\n", res);
			}
		}
	}
}