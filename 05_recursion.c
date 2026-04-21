#include <stdio.h>

int factorial(int);
// Factorial(5) = 1 X 2 X 3 X 4 X 5
// Factorial(4) = 1 X 2 X 3 X 4
// Factorial(3) = 1 X 2 X 3
// Factorial(n) = 1 X 2 X 3 X .... X n-1 X n
// -1 X 2 X 3 X .... X n - 1

// Factorial(n) = Factorial(n-1) X n

int factorial(int n)
{
    if (n == 1 || n == 0)
    {
        return 1;
    }
    return factorial(n - 1) * n;
}
int main()
{
    int n = 5;
    printf("Thr value of factorial is %d and %d\n", n, factorial(n));
    return 0;
}
