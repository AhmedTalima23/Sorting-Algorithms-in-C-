#include <iostream>
using namespace std;

void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}



// Notes on Bubble Sort Algorithm:
// 1. Bubble Sort is a simple sorting algorithm that repeatedly steps through the list,
//    compares adjacent elements and swaps them if they are in the wrong order.
// 2. The pass through the list is repeated until the list is sorted.
// 3. The algorithm gets its name because smaller elements "bubble" to the top of the list.

// Bubble Sort Analysis:
// - Time Complexity: O(n^2) in the average and worst case, O(n) in the best case (when the array is already sorted).
// - Stable: Yes, Bubble Sort is a stable sorting algorithm.
// - Adaptations: Optimized Bubble Sort: Introduce a flag to monitor if any swaps were made during the pass.
// ==============================================================================================
// Number of Passes: n-1 passes are required for n elements in the worst case.
// Number of Comparisons: n*(n-1)/2 comparisons in the worst case, but can be reduced with optimizations to n-1 in the best case.
// Number of Swaps: n*(n-1)/2 swaps in the worst case, but can be reduced to 0 in the best case.

void bubble_sort(int A[], int n)
{
    int i,j, flag = 0;

    for (i = 0; i < n-1; i++) // number of passes
    {
        flag = 0; // before each pass, reset flag to 0
        for ( j = 0; j < n-1-i; j++) // comparisons in each pass
        {
            if (A[j] > A[j+1])
            {
                swap(&A[j], &A[j+1]);
                flag = 1; // set flag to 1 if a swap occurs
            }
        }

        if (flag == 0) // if no swaps occurred in the first pass, array is sorted
        {
            break;
        }
    }
}

int main()
{
    int A[] = {6,4,2,7,4,1,9,0,1,4,6};
    int n = sizeof(A) / sizeof(A[0]);

    bubble_sort(A,n);

    for (int i = 0; i < n; i++)
    {
        cout << A[i] << endl;
    }
}