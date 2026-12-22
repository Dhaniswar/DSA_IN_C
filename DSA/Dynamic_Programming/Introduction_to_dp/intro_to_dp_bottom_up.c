#include<stdio.h>
#include<stdlib.h>


// Dynamic programming using bottom up approach
int main() {

    int n=5;

    int a[6];

    a[0]=0, a[1]=1;

    for(int i=2; i<=n; i++){
        a[i] = a[i-1] + a[i-2];
    }

    printf("Fibonacci of %d th position is: %d\n", n, a[n]);

    return 0;
}