#pragma once

#include "data_structures.h"

double measureSortingTime(Node*& head, Node* (*sortingFunction)(Node*));
double measureSortingTime(void (*sortingFunction)(int*, int),
    int* array, int size);
