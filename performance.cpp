
#include <chrono>
#include "performance.h"

double measureSortingTime(void (*sortingFunction)(int*, int),
    int* array, int size)
{
    auto start = std::chrono::steady_clock::now();

    sortingFunction(array, size);

    auto end = std::chrono::steady_clock::now();

    std::chrono::duration<double, std::milli> elapsed = end - start;

    return elapsed.count();
}

double measureSortingTime(Node*& head, Node* (*sortingFunction)(Node*))
{
    auto start = std::chrono::steady_clock::now();

    head = sortingFunction(head);

    auto end = std::chrono::steady_clock::now();

    std::chrono::duration<double, std::milli> elapsed = end - start;

    return elapsed.count();
}
