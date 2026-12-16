#include <assert.h>
#include <stdio.h>
#include "Sorting.h"
#include "Tests.h"

#include <stdlib.h>
#include <time.h>
//Билет 5.

int main()
{
	srand(time(NULL));

	int A[200];
	int B[5000];
	int C[20000];

	// small  : Random, Ordered, Revers
	// medium : Random, Ordered, Revers
	// large  : Random, Ordered, Revers
	double TimesBubbleSort[3][3];


	CaptureBubbleSortTimings(A, 200, TimesBubbleSort[0]);
	CaptureBubbleSortTimings(B, 5000, TimesBubbleSort[1]);
	CaptureBubbleSortTimings(C, 20000, TimesBubbleSort[2]);

	//
	printf("Bubble sort: \n");
	printf("Random\t\tOrdered\t\tRevers\n");

	for (int i = 0; i<3; i++) 
	{
		for(int j = 0; j<3; j++)
		{
			printf("%f\t", TimesBubbleSort[i][j]);
		}
		if (i == 0) {
			printf("Small");
		}
		if (i == 1) {
			printf("Medium");
		}
		if (i == 2) {
			printf("Large");
		}
		printf("\n");

	}
}