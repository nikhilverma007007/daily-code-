//Write a program to find the sum of 1 to n using recursion and also iteration.  
//Use the time.h header file and analyse the difference in time.
#include <stdio.h>
#include <time.h>

// Recursive function
long long recursiveSum(long long n)
{
    if (n <= 0)
        return 0;

    return n + recursiveSum(n - 1);
}

// Iterative function
long long iterativeSum(long long n)
{
    long long sum = 0;

    for (long long i = 1; i <= n; i++)
    {
        sum += i;
    }

    return sum;
}

int main()
{
    long long n;
    long long sumRecursive, sumIterative;

    clock_t start, end;
    double recursiveTime, iterativeTime;

    printf("Enter the value of n: ");
    scanf("%lld", &n);

    // Recursive method
    start = clock();

    sumRecursive = recursiveSum(n);

    end = clock();

    recursiveTime = (double)(end - start) / CLOCKS_PER_SEC;

    // Iterative method
    start = clock();

    sumIterative = iterativeSum(n);

    end = clock();

    iterativeTime = (double)(end - start) / CLOCKS_PER_SEC;

    // Results
    printf("\n--- Results ---\n");

    printf("Recursive Sum = %lld\n", sumRecursive);
    printf("Recursive Time = %.8f seconds\n", recursiveTime);

    printf("\nIterative Sum = %lld\n", sumIterative);
    printf("Iterative Time = %.8f seconds\n", iterativeTime);

    // Time comparison
    printf("\n--- Time Analysis ---\n");

    if (recursiveTime > iterativeTime)
        printf("Iteration is faster than recursion.\n");
    else if (iterativeTime > recursiveTime)
        printf("Recursion is faster than iteration.\n");
    else
        printf("Both methods took approximately the same time.\n");

    return 0;
}