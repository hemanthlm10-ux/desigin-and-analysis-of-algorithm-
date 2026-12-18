#include <stdio.h>

void quicksort(int a[], int low, int high)
{
    int i, j, pivot, temp;

    if(low < high)
    {
        pivot = a[low];
        i = low + 1;
        j = high;

        while(i <= j)
        {
            while(i <= high && a[i] <= pivot)
            {
                i++;
            }

            while(a[j] > pivot)
            {
                j--;
            }

            if(i < j)
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

        temp = a[low];
        a[low] = a[j];
        a[j] = temp;

        quicksort(a, low, j-1);
        quicksort(a, j+1, high);
    }
}

int main()
{
    int a[] = {217, 349, 162, 187, 269, 312, 436, 151, 45, 244, 116, 342, 143, 7, 528};
    int n = 15, i;

    quicksort(a, 0, n-1);

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}