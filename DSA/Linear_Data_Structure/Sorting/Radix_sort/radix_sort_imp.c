#include<stdlib.h>
#include<stdio.h>



/*

int radixSort(a,n){

    int max=getMax(A,n);

    for(pos=1; max/pos>0; pos*10)
    {
        countSort(A,n, pos);
    }
}



int countSort(intA[], int n, int pos){
    int count[10] = {0};

    int i;
    for(i=0; i<n; i++){
        ++count[(a[i]/pos)%10];
    }

    for(i=1; i<=10; i++)
    {
        count[i]= count[i] +  count[i-1];
    }

    for(i=n-1; i>=0; i--)
    {
        b[--count[(a[i]/pos)%10]] = a[i];
    }

    for(i=0; i<n; i++)
    {
        a[i] = b[i];
    }
}


*/




#include <stdio.h>
#include <stdlib.h>

// Find the maximum element
int getMax(int a[], int n) {
    int max = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }

    return max;
}

// Counting Sort based on a specific digit position
void countSort(int a[], int n, int pos) {
    int count[10] = {0};
    int b[n];

    int i;

    // Count occurrences of each digit
    for (i = 0; i < n; i++) {
        count[(a[i] / pos) % 10]++;
    }

    // Calculate cumulative count
    for (i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

    // Build output array
    for (i = n - 1; i >= 0; i--) {
        b[--count[(a[i] / pos) % 10]] = a[i];
    }

    // Copy output array back to original array
    for (i = 0; i < n; i++) {
        a[i] = b[i];
    }
}

// Radix Sort
void radixSort(int a[], int n) {
    int max = getMax(a, n);

    for (int pos = 1; max / pos > 0; pos *= 10) {
        countSort(a, n, pos);
    }
}

// Main function
int main() {
    int a[] = {170, 45, 75, 90, 802, 24, 2, 66};

    int n = sizeof(a) / sizeof(a[0]);

    radixSort(a, n);

    printf("Sorted array: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
