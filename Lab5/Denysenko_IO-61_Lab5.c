#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define M 7
#define N 7

int comparisons = 0;
int swaps = 0;

void quickSort(int a[M][N], int row, int left, int right)
{
    int i = left;
    int j = right;
    int pivot = a[row][(left + right) / 2];

    while (i <= j)
    {
        while (a[row][i] < pivot)
        {
            comparisons++;
            i++;
        }
        comparisons++;

        while (a[row][j] > pivot)
        {
            comparisons++;
            j--;
        }
        comparisons++;

        if (i <= j)
        {
            if (i != j)
            {
                int temp = a[row][i];
                a[row][i] = a[row][j];
                a[row][j] = temp;

                swaps++;
            }

            i++;
            j--;
        }
    }

    if (left < j)
        quickSort(a, row, left, j);

    if (i < right)
        quickSort(a, row, i, right);
}

void printMatrix(int a[M][N])
{
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int a[M][N];
    int choice;

    srand(time(NULL));

    printf("1 - Sorted matrix\n");
    printf("2 - Random matrix\n");
    printf("3 - Reverse sorted matrix\n");
    printf("Choose: ");
    scanf("%d", &choice);

    if (choice < 1 || choice > 3)
    {
        printf("Invalid choice\n");
        return 1;
    }

    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (choice == 1)
                a[i][j] = j + 1;

            else if (choice == 2)
                a[i][j] = rand() % 100;

            else if (choice == 3)
                a[i][j] = N - j;
        }
    }

    printf("\nBefore sorting:\n");
    printMatrix(a);

    for (int i = 0; i < M; i++)
    {
        quickSort(a, i, 0, N - 1);
    }

    printf("\nAfter sorting:\n");
    printMatrix(a);

    printf("\nComparisons: %d\n", comparisons);
    printf("Swaps: %d\n", swaps);

    return 0;
}
