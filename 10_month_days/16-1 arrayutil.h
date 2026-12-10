#ifndef ARRAYUTIL_H
#define ARRAYUTIL_H

void generateRandom(int array[], int size);
void printArray(const int array[], int size);
int countEvent(const int array[], int size);
int countOdd(const int array[], int size);

/* 최댓값, 최솟값, 평균을 구할 때 size는 1 이상이어야 합니다. */
int findMax(const int array[], int size);
int findMin(const int array[], int size);
double getAverage(const int array[], int size);

void printMultiplesOf10(const int array[], int size);

#endif
