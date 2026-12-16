#include <assert.h>
#include <stdio.h>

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
			printf("1: %d\n", i);
			if (A[i - 1] > A[i])
			{
				printf("2: %d > %d\n", A[i - 1], A[i]);
				mySwap(&A[i - 1], &A[i]);
				swapped = true;

				for (int i = 0; i < n; i++) {
					printf("%d ", A[i]);
				}
					printf("\n");
			}
		}
	}
}

int main()
{
	int a = 5;
	int b = 6;

	mySwap(&a, &b);

	assert(a == 6);
	assert(b == 5);

	int A[] = { a,b,1,2,3 };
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