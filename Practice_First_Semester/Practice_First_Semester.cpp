#include <assert.h>
#include <stdio.h>
#include "Sorting.h"
#include "Tests.h"

#include <stdlib.h>
#include <time.h>

//Билет 5.



int main()
{
	TestBubbleSort();
	TestShellSort();
	TestComparisonCountingSort();
	TestSelectionSort();

	srand(time(NULL));

	const int SMALL_SIZE = 200;
	const int MEDIUM_SIZE = 5000;
	const int LARGE_SIZE = 20000;

	int A[SMALL_SIZE];
	int B[MEDIUM_SIZE];
	int C[LARGE_SIZE];
	
	int count[LARGE_SIZE];
	int res[LARGE_SIZE];

	// small  : Random, Ordered, Revers
	// medium : Random, Ordered, Revers
	// large  : Random, Ordered, Revers
	double TimesBubbleSort[3][3];

	CaptureBubbleSortTimings(A, SMALL_SIZE, TimesBubbleSort[0]);
	CaptureBubbleSortTimings(B, MEDIUM_SIZE, TimesBubbleSort[1]);
	CaptureBubbleSortTimings(C, LARGE_SIZE, TimesBubbleSort[2]);

	//
	printf("Bubble sort: \n");
	printf("Random\t\tOrdered\t\tRevers\n");

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			printf("%f\t", TimesBubbleSort[i][j]);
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
	double TimesShellSort[3][3];

	CaptureShellSortTimings(A, SMALL_SIZE, TimesShellSort[0]);
	CaptureShellSortTimings(B, MEDIUM_SIZE, TimesShellSort[1]);
	CaptureShellSortTimings(C, LARGE_SIZE, TimesShellSort[2]);

	printf("\nShell sort: \n");
	printf("Random\t\tOrdered\t\tRevers\n");

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			printf("%f\t", TimesShellSort[i][j]);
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
	double TimesComparisonCountingSort[3][3];

	CaptureComparisonCountingSortTimings(A, count, res, SMALL_SIZE, TimesComparisonCountingSort[0]);
	CaptureComparisonCountingSortTimings(B, count, res, MEDIUM_SIZE, TimesComparisonCountingSort[1]);
	CaptureComparisonCountingSortTimings(C, count, res, LARGE_SIZE, TimesComparisonCountingSort[2]);

	printf("\nComparison Counting sort: \n");
	printf("Random\t\tOrdered\t\tRevers\n");

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			printf("%f\t", TimesComparisonCountingSort[i][j]);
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
	double TimesSelectionSort[3][3];

	CaptureSelectionSortTimings(A, SMALL_SIZE, TimesSelectionSort[0]);
	CaptureSelectionSortTimings(B, MEDIUM_SIZE, TimesSelectionSort[1]);
	CaptureSelectionSortTimings(C, LARGE_SIZE, TimesSelectionSort[2]);

	//
	printf("\nSelection sort: \n");
	printf("Random\t\tOrdered\t\tRevers\n");

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			printf("%f\t", TimesSelectionSort[i][j]);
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
}