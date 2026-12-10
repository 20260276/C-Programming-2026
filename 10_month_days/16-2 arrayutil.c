#include "arrayutil.h"
#include <stdio.h>
#include <stdlib.h>

void generateRandom(int array[], int size)
{
    for (int i = 0; i < size; i++)
        array[i] = rand() % 100 + 1;  /* 1~100 */
}

void printArray(const int array[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%s%d", i == 0 ? "" : " ", array[i]);
    putchar('\n');
}

int countEvent(const int array[], int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (array[i] % 2 == 0)
            count++;
    return count;
}

int countOdd(const int array[], int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (array[i] % 2 != 0)
            count++;
    return count;
}

int findMax(const int array[], int size)
{
    int max = array[0];
    for (int i = 1; i < size; i++)
        if (array[i] > max)
            max = array[i];
    return max;
}

int findMin(const int array[], int size)
{
    int min = array[0];
    for (int i = 1; i < size; i++)
        if (array[i] < min)
            min = array[i];
    return min;
}

void printMultiplesOf10(const int array[], int size)
{
    int found = 0;

    for (int i = 0; i < size; i++) {
        if (array[i] % 10 == 0) {
            printf("%s%d", found ? " " : "", array[i]);
            found = 1;
        }
    }

    if (!found)
        printf("없음");

    putchar('\n');
}

double getAverage(const int array[], int size)
{
    double sum = 0.0;
    for (int i = 0; i < size; i++)
        sum += array[i];
    return sum / size;
}
