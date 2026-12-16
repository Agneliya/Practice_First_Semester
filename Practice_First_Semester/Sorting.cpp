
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

