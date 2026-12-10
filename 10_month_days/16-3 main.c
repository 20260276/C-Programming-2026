#include "arrayutil.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    enum { SIZE = 10 };
    int numbers[SIZE];

    srand((unsigned)time(NULL));
    generateRandom(numbers, SIZE);

    printf("배열: ");
    printArray(numbers, SIZE);

    printf("짝수 개수: %d\n", countEvent(numbers, SIZE));
    printf("홀수 개수: %d\n", countOdd(numbers, SIZE));
    printf("최댓값: %d\n", findMax(numbers, SIZE));
    printf("최솟값: %d\n", findMin(numbers, SIZE));

    printf("10의 배수: ");
    printMultiplesOf10(numbers, SIZE);

    printf("평균: %.2f\n", getAverage(numbers, SIZE));
    return 0;
}
