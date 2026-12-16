
#include <iostream>
#include "input.h"
#include <random>
#include <algorithm>

int* inputArray(int size)
{
	int* ArrayPTR = new int[size];

	std::cout << "Enter " << size << " integers :";

	for (int i = 0; i < size; i++)
	{
		std::cin >> ArrayPTR[i];
		std::cout << " ";
	}

	std::cout << "Input array : ";
	for (int i = 0; i < size; i++)
	{
		std::cout << ArrayPTR[i] << " ";
	}
	std::cout << std::endl;

	return ArrayPTR;
}

void copyArray(const int* source, int*& destination, int size)
{
	destination = new int[size];

	for (int i = 0; i < size; i++)
		destination[i] = source[i];
}

int* generateRandomArray(int size, int minValue, int maxValue)
{
	static std::mt19937 generator(std::random_device{}());

	std::uniform_int_distribution<int> distribution(minValue, maxValue);

	int* array = new int[size];

	for (int i = 0; i < size; i++)
		array[i] = distribution(generator);

	std::cout << "Generated array: ";

	for (int i = 0; i < size; i++)
		std::cout << array[i] << " ";

	std::cout << '\n';

	return array;
}

int* generateNearlySortedArray(int size, int swapCount)
{
	static std::mt19937 generator(std::random_device{}());

	int* array = new int[size];

	// Generate ascending values
	for (int i = 0; i < size; i++)
		array[i] = i + 1;

	// Randomly swap elements
	std::uniform_int_distribution<int> position(0, size - 1);

	for (int i = 0; i < swapCount; i++)
	{
		int first = position(generator);
		int second = position(generator);

		while (second == first)
			second = position(generator);

		std::swap(array[first], array[second]);
	}

	std::cout << "Generated nearly sorted array: ";

	for (int i = 0; i < size; i++)
		std::cout << array[i] << " ";

	std::cout << '\n';

	return array;
}
