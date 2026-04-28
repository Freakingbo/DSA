#include <stdio.h>
#include <stdlib.h>

int fib_recursive (int n) {
    if (n <= 1) return n;
    else return fib_recursive (n-1) + fib_recursive (n-2);
}

int fib_memo (int n, int *memo) {
    if (n <= 1) return n;
    if (memo[n] != -1) return memo[n];
    memo[n] = fib_memo (n-1, memo) + fib_memo (n-2, memo);
    return memo[n];
}

int main () {
    int n;
    int *memo = (int *)malloc((n+1) * sizeof(int));
    for (int i = 0; i <=n; i++) memo[i] = -1;
    printf ("Enter a number to find Fibonacci: ");
    scanf ("%d", &n);
    printf ("Fibonacci (by recursive method) of %d is %d\n", n, fib_recursive (n));
    printf ("Fibonacci (by memoization method) of %d is %d\n", n, fib_memo (n, memo));
    free(memo);
    return 0;
}