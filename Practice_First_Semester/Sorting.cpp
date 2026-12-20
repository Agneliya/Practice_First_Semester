#include <memory>


void mySwap(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

void bubbleSort(int A[], int n)
{
	bool swapped = true;
	while (swapped)
	{
		swapped = false;
		for (int i = 1; i < n; i++)
		{
			if (A[i - 1] > A[i])
			{
				mySwap(&A[i - 1], &A[i]);
				swapped = true;
			}
		}
	}
}

void MyShellSort(int* I, int n)
{
	for (int gap = n / 2; gap > 0; gap /= 2)
	{
		for (int i = gap; i < n; i++)
		{
			int tmp = I[i];
			int j = i;
			while (j >= gap && I[j - gap] > tmp)
			{
				I[j] = I[j - gap];
				j -= gap;
			}
			I[j] = tmp;
		}
	}
}

void MySelectionSort(int* I, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		int minIdx = i;
		for (int j = i + 1; j < n; j++)
		{
			if (I[j] < I[minIdx])
			{
				minIdx = j;
			}
		}
		if (minIdx != i)
		{
			mySwap(&I[i], &I[minIdx]);
		}
	}
}

void MyComparisonCountingSort(int* I, int n)
{
	int* counters = (int*)malloc(sizeof(int) * n);
	int* res = (int*)malloc(sizeof(int) * n);

	for (int i = 0; i < n; i++)
	{
		counters[i] = 0;
	}
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (I[i] < I[j])
			{
				counters[j]++;
			}
			else
			{
				counters[i]++;
			}
		}
	}
	for (int i = 0; i < n; i++)
	{
		res[counters[i]] = I[i];
	}
	for (int i = 0; i < n; i++)
	{
		I[i] = res[i];
	}

	free(counters);
	free(res);
}
