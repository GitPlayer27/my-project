#include "analyzer.h"

InputAnalysis analyzeArray(const int* array, int size)
{
    InputAnalysis result;

    result.size = size;
    result.isSorted = true;
    result.disorderCount = 0;
    result.disorderRatio = 0.0;

    for (int i = 0; i < size - 1; i++)
    {
        if (array[i] > array[i + 1])
        {
            result.isSorted = false;
            result.disorderCount++;
        }
    }

    if (size > 1)
    {
        result.disorderRatio =
            static_cast<double>(result.disorderCount) / (size - 1);
    }

    return result;
}
