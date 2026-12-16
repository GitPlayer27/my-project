#pragma once

int* inputArray(int size);
void copyArray(const int* source, int*& destination, int size);
int* generateRandomArray(int size, int minValue, int maxValue);
int* generateNearlySortedArray(int size, int swapCount);
