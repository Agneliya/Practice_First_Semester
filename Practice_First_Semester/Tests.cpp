#include <assert.h>
#include <stdio.h>
#include "Sorting.h"
#include "Tests.h"
#include <stdlib.h>
#include <time.h>


void TestSwap()
{
	int a = 5;
	int b = 6;

	mySwap(&a, &b);

	assert(a == 6);
	assert(b == 5);
}

void TestBubbleSort()
{
	int A[] = { 6,5,1,2,3 };
	assert(sizeof(A) / sizeof(A[0]) == 5);
	int n = sizeof(A) / sizeof(A[0]);
	bubbleSort(A, n);
	printf("Sorted array: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", A[i]);
	}
	printf("\n");
	bool sorted = true;
	for (int i = 1; i < n; i++)
	{
		if (A[i - 1] > A[i])
		{
			sorted = false;
		}
	}
	assert(sorted == true);
}
void TestShellSort()
{
	int A[] = { 6,5,1,2,3 };
	assert(sizeof(A) / sizeof(A[0]) == 5);
	int n = sizeof(A) / sizeof(A[0]);
	MyShellSort(A, n);
	printf("Sorted array: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", A[i]);
	}
	printf("\n");
	bool sorted = true;
	for (int i = 1; i < n; i++)
	{
		if (A[i - 1] > A[i])
		{
			sorted = false;
		}
	}
	assert(sorted == true);

}

void TestComparisonCountingSort()
{
	int A[] = { 6,5,1,2,3 };
	int count[6];
	int res[6];
	assert(sizeof(A) / sizeof(A[0]) == 5);
	int n = sizeof(A) / sizeof(A[0]);
	MyComparisonCountingSort(A, count, res, n);
	printf("Sorted array: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", A[i]);
	}
	printf("\n");
	bool sorted = true;
	for (int i = 1; i < n; i++)
	{
		if (A[i - 1] > A[i])
		{
			sorted = false;
		}
	}
	assert(sorted == true);

}

void TestSelectionSort()
{
	int A[] = { 6,5,1,2,3 };
	assert(sizeof(A) / sizeof(A[0]) == 5);
	int n = sizeof(A) / sizeof(A[0]);
	MySelectionSort(A, n);
	printf("Sorted array: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", A[i]);
	}
	printf("\n");
	bool sorted = true;
	for (int i = 1; i < n; i++)
	{
		if (A[i - 1] > A[i])
		{
			sorted = false;
		}
	}
	assert(sorted == true);

}

void RandomFillArray(int* I, int n)
{
	for (int i = 0; i < n; i++)
	{
		I[i] = rand() % 100;
	}
}

void OrderedFillArray(int* I, int n)
{
	for (int i = 0; i < n; i++)
	{
		I[i] = i;
	}
}

void ReversOrderedFillArray(int* I, int n)
{
	for (int i = 0; i < n; i++)
	{
		I[i] = n - i;
	}
}

double RunBubbleSort(int* I, int n)
{
	clock_t t0 = clock();
	bubbleSort(I, n);
	clock_t t1 = clock();

	double sec = (double)(t1 - t0) / CLOCKS_PER_SEC;
	return sec;
}

void CaptureBubbleSortTimings(int* I, int n, double* Times)
{
	double sec = -1.0;

	RandomFillArray(I, n);
	sec = RunBubbleSort(I, n);
	//printf("time = %.6f s\n", sec);
	Times[0] = sec;

	OrderedFillArray(I, n);
	sec = RunBubbleSort(I, n);
	//printf("time = %.6f s\n", sec);
	Times[1] = sec;

	ReversOrderedFillArray(I, n);
	sec = RunBubbleSort(I, n);
	//printf("time = %.6f s\n", sec);
	Times[2] = sec;
}

void MyShellSort(int* I, int n)
{
	for (int gap = n / 2; gap > 0; gap /= 2)
	{
		for (int i = gap; i < n;i++)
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

double RunShellSort(int* I, int n)
{
	clock_t t0 = clock();
	MyShellSort(I, n);
	clock_t t1 = clock();

	double sec = (double)(t1 - t0) / CLOCKS_PER_SEC;
	return sec;
}

void CaptureShellSortTimings(int* I, int n, double* Times)
{
	double sec = -1.0;

	RandomFillArray(I, n);
	sec = RunShellSort(I, n);
	//printf("time = %.6f s\n", sec);
	Times[0] = sec;

	OrderedFillArray(I, n);
	sec = RunShellSort(I, n);
	//printf("time = %.6f s\n", sec);
	Times[1] = sec;

	ReversOrderedFillArray(I, n);
	sec = RunShellSort(I, n);
	//printf("time = %.6f s\n", sec);
	Times[2] = sec;
}
void MyComparisonCountingSort(int* I, int* count, int* res, int n)
{
	for (int i = 0; i < n; i++)
	{
		count[i] = 0;
	}
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (I[i] < I[j])
				count[j]++;
			else
				count[i]++;
		}
	}
	for (int i = 0; i < n; i++)
	{
		res[count[i]] = I[i];
	}
	for (int i = 0; i < n; i++)
	{
		I[i] = res[i];
	}
}

double RunComparisonCountingSort(int* I, int* count, int* res, int n)
{
	clock_t t0 = clock();
	MyComparisonCountingSort(I, count, res, n);
	clock_t t1 = clock();

	double sec = (double)(t1 - t0) / CLOCKS_PER_SEC;
	return sec;
}

void CaptureComparisonCountingSortTimings(int* I, int* count, int* res, int n, double* Times)
{
	double sec = -1.0;

	RandomFillArray(I, n);
	sec = RunComparisonCountingSort(I, count, res, n);
	Times[0] = sec;

	OrderedFillArray(I, n);
	sec = RunComparisonCountingSort(I, count, res, n);
	Times[1] = sec;

	ReversOrderedFillArray(I, n);
	sec = RunComparisonCountingSort(I, count, res, n);
	Times[2] = sec;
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

double RunSelectionSort(int* I, int n)
{
	clock_t t0 = clock();
	MySelectionSort(I, n);
	clock_t t1 = clock();

	double sec = (double)(t1 - t0) / CLOCKS_PER_SEC;
	return sec;
}

void CaptureSelectionSortTimings(int* I, int n, double* Times)
{
	double sec = -1.0;

	RandomFillArray(I, n);
	sec = RunSelectionSort(I, n);
	//printf("time = %.6f s\n", sec);
	Times[0] = sec;

	OrderedFillArray(I, n);
	sec = RunSelectionSort(I, n);
	//printf("time = %.6f s\n", sec);
	Times[1] = sec;

	ReversOrderedFillArray(I, n);
	sec = RunSelectionSort(I, n);
	//printf("time = %.6f s\n", sec);
	Times[2] = sec;
}