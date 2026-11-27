#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#define EXPORT __declspec(dllexport)
#else
#define EXPORT
#endif
#define N 76
static void fill(int *a, int n)
{
    int i;
    for (i = 0; i < n; i++)
        a[i] = rand() % 101 - 50;
}
static void print(const int *a, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%4d", a[i]);
        if ((i + 1) % 10 == 0 || i == n - 1)
            printf("\n");
    }
}
static void replace(int *a, int n)
{
    int i;
    for (i = 0; i < n; i++)
        if (a[i] % 3 == 0)
            a[i] = 1;
}
EXPORT void run(void)
{
    int a[N];
    fill(a, N);
    printf("Array A (%d):\n", N);
    print(a, N);
    replace(a, N);
    printf("After replacing multiples of 3 with 1:\n");
    print(a, N);
}
