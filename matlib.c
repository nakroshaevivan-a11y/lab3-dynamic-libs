#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#define EXPORT __declspec(dllexport)
#else
#define EXPORT
#endif
#define ROWS 5
#define COLS 6
static void fill(int b[ROWS][COLS])
{
    int i, j;
    for (i = 0; i < ROWS; i++)
        for (j = 0; j < COLS; j++)
            b[i][j] = rand() % 101 - 50;
}
static void print(int b[ROWS][COLS])
{
    int i, j;
    for (i = 0; i < ROWS; i++)
    {
        for (j = 0; j < COLS; j++)
            printf("%4d", b[i][j]);
        printf("\n");
    }
}
static void replace(int b[ROWS][COLS])
{
    int i, j;
    for (i = 0; i < ROWS; i++)
        for (j = 0; j < COLS; j++)
            if (b[i][j] % 3 == 0)
                b[i][j] = 1;
}
EXPORT void run(void)
{
    int b[ROWS][COLS];
    fill(b);
    printf("Matrix B (%dx%d):\n", ROWS, COLS);
    print(b);
    replace(b);
    printf("After replacing multiples of 3 with 1:\n");
    print(b);
}
