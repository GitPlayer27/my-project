#pragma once



struct InputAnalysis
{
    int size;
    bool isSorted;
    int disorderCount;
    double disorderRatio;
};

InputAnalysis analyzeArray(const int* array, int size);
