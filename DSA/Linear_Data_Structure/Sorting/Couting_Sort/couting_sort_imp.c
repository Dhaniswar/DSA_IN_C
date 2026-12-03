/*


#include<stdio.h>
#include<stdlib.h>

int a[16]={};

int countSort(a, n, k){
    int count[k+1];
    int b[n];
    int i;

    for(i=0; i<n; i++){

        count[a[i]]++;

    }

    for(i=n-i; i>=0; i++){
        b[--count[a[i]]] = a[i];
    }

    for(i=0; i<n; i++){
        a[i] = b[i];
    }

}

*/



#include <stdio.h>
#include <stdlib.h>

void countSort(int a[], int n, int k) {
    int count[k + 1];
    int b[n];
    int i;

    // Initialize count array to zero
    for (i = 0; i <= k; i++) {
        count[i] = 0;
    }

    // Count the occurrences of each element
    for (i = 0; i < n; i++) {
        count[a[i]]++;
    }

    // Calculate cumulative counts
    for (i = 1; i <= k; i++) {
        count[i] += count[i - 1];
    }

    // Build the output array
    for (i = n - 1; i >= 0; i--) {
        b[--count[a[i]]] = a[i];
    }

    // Copy sorted elements back to the original array
    for (i = 0; i < n; i++) {
        a[i] = b[i];
    }
}

int main() {
    int a[] = {2,1,1,0,2,5,4,0,2,8,7,7,9,2,0,1,9};
    int n = sizeof(a) / sizeof(a[0]);
    int k = 17;

    countSort(a, n, k);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
