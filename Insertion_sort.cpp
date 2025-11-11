#include <iostream>
using namespace std;

void insertionSort(int A[], int n)
{
    for ( int i = 1; i < n; i++ )
    {
        int j = i-1;
        int x = A[i];
        while ( j > -1 && A[j] > x )
        {
            A[j+1] = A[j];
            j--;
        }
        A[j+1] = x;
    }
}

int main()
{
    int A[] = {2,3,1,4,8,5,7,9};
    int n = sizeof(A) / sizeof(A[0]);

    insertionSort(A, n);

    for (int i = 0; i < n; i++)
    {
        cout << A[i] << endl;
    }
}