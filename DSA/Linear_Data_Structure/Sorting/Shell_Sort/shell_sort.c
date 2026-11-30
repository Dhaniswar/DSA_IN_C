/*

for (gap = n / 2; gap >= 1; gap / 2)
{
    for (j = gap; j < n; j++)
    {
        for (i = j - gap; i >= 0; i - gap)
        {
            if (a[i + gap] > a[i])
            {
                break;
            }

            else
            {
                swap(a[i + gap], a[i]);
            }
        }
    }
}


*/



#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a[9] = {23,29,15,19,31,7,9,5,2};
    int n = 9;

    int gap, i, j;

    for (gap = n / 2; gap >= 1; gap = gap / 2)
    {
        for (j = gap; j < n; j++)
        {
            for (i = j - gap; i >= 0; i = i - gap)
            {
                if (a[i + gap] > a[i])
                {
                    break;
                }
                else
                {
                    swap(&a[i + gap], &a[i]);
                }
            }
        }
    }

    printf("Sorted Array:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }

    return 0;
}

