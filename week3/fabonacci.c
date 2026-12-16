#include <cs50.h>
#include <stdio.h>

int fabonacci(int n);
int main(void) 
{
    int n = get_int("Fabonacci number : ");
    printf("The %ith Fabonacci number is %i.\n", n, fabonacci(n));
}

int fabonacci(int n)
{
    if (n == 0)
    {
        return 0;
    }

    if (n == 1)
    {
        return 1;
    }

    return fabonacci(n - 1) + fabonacci(n - 2);
}