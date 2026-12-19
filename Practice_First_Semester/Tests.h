#pragma once

void TestSwap();
void TestBubbleSort();
void RandomFillArray(int I[], int n);
void OrderedFillArray(int I[], int n);
void ReversOrderedFillArray(int I[], int n);
double RunBubbleSort(int I[], int n);
void CaptureBubbleSortTimings(int I[], int n, double* Times);
void MyShellSort(int* I, int n);
double RunShellSort(int* I, int n);
void CaptureShellSortTimings(int* I, int n, double* Times);
void MyComparisonCountingSort(int* I, int* count, int* res, int n);
double RunComparisonCountingSort(int* I, int* count, int* res, int n);
void CaptureComparisonCountingSortTimings(int* I, int* count, int* res, int n, double* Times);
void MySelectionSort(int* I, int n);
double RunSelectionSort(int* I, int n);
void CaptureSelectionSortTimings(int* I, int n, double* Times);