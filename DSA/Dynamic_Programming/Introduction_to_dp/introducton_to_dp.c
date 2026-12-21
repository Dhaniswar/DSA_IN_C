#include <stdio.h>
#include <stdlib.h>

/*
// this is the programming without dynamic programming

time complexity would be O(2^n)


int count = 0;
int fib(int n){

    count ++;
    if(n<0){
        return -1;
    }

    if(n==0){
        return 0;
    }

    if(n==1){
        return 1;
    }

    int sum = fib(n-1) + fib(n-2);
    return sum;
}



int main() {

    int num=0;
    printf("Enther the nth position to generate fibonacci number\n ");
    scanf("%d", &num);

    if(num<0){
        printf("Please enter non negative number: \n");
    }

    int result = fib(num);

    printf("fibonacci number is: %d \n", result);


    printf("Fib function is called %d times\n", count);



    return 0;
}




*/

// now same problem using Top-Down Dynamic programming

int count = 0;
int fib(int n, int *memo)
{
    if (memo[n] != -1)
    {
        return memo[n];
    }
    count++;

    if (n == 0)
    {
        memo[n]=0;
        return 0;
    }

    if (n == 1)
    {
        memo[n]=1;
        return 1;
    }



    int sum = fib(n - 1, memo) + fib(n - 2, memo);
    memo[n] = sum;
    return sum;
}

int main()
{

    int num = 0;
    printf("Enther the nth position to generate fibonacci number\n ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Please enter non negative number: \n");
        return 1;
    }

    int *memoization;

    memoization = (int *)malloc((num + 1) * sizeof(int));

    if (memoization == NULL)
    {
        printf("Memory not allocated.\n");
        return 1;
    }

    for (int i = 0; i <= num; ++i)
    {
        memoization[i] = -1;
    }

    printf("Initial memoization of the arrays: ");
    for (int k = 0; k <= num; ++k)
    {
        printf("%d, ", memoization[k]);
    }

    int result = fib(num, memoization);

    printf("fibonacci number is: %d \n", result);

    printf("Fib function is called %d times\n", count);

    printf("Final memoization array: \n");

    for (int k = 0; k <= num; ++k)
    {
        printf("%d ", memoization[k]);
    }
    printf("\n");

    free(memoization);

    return 0;
}

