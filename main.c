#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "load.h"
#ifdef _WIN32
#define LIB_ARRAY "arrlib.dll"
#define LIB_MATRIX "matlib.dll"
#else
#define LIB_ARRAY "./arrlib.so"
#define LIB_MATRIX "./matlib.so"
#endif
int main(void)
{
    int choice = 0;
    srand((unsigned)time(NULL));
    while (choice != 3)
    {
        printf("Choose:\n1 - array\n2 - matrix\n3 - quit\n");
        if (scanf("%d", &choice) != 1)
            break;
        if (choice == 1)
            LoadRun(LIB_ARRAY);
        else if (choice == 2)
            LoadRun(LIB_MATRIX);
    }
    return 0;
}
