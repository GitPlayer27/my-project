
#include "sorting.h"
#include <iostream>
#include <algorithm>

void insertionSort(int* array, int size)
{
    for (int i = 1; i < size; i++)
    {
        int key = array[i];
        int j = i - 1;

        while (j >= 0 && array[j] > key)
        {
            array[j + 1] = array[j];
            j--;
        }

        array[j + 1] = key;
    }
}

void quickSortRecursive(int* array, int low, int high)
{
    if (low >= high)
        return;

    int pivot = array[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (array[j] < pivot)
        {
            i++;
            std::swap(array[i], array[j]);
        }
    }

    std::swap(array[i + 1], array[high]);

    int pivotIndex = i + 1;

    quickSortRecursive(array, low, pivotIndex - 1);
    quickSortRecursive(array, pivotIndex + 1, high);
}

void quickSort(int* array, int size)
{
    quickSortRecursive(array, 0, size - 1);
}

void selectionSort(int* array, int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < size; j++)
        {
            if (array[j] < array[minIndex])
                minIndex = j;
        }

        if (minIndex != i)
            std::swap(array[i], array[minIndex]);
    }
}

void merge(int* array, int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int* L = new int[n1];
    int* R = new int[n2];

    for (int i = 0; i < n1; i++)
        L[i] = array[left + i];

    for (int j = 0; j < n2; j++)
        R[j] = array[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
            array[k++] = L[i++];
        else
            array[k++] = R[j++];
    }

    while (i < n1)
        array[k++] = L[i++];

    while (j < n2)
        array[k++] = R[j++];

    delete[] L;
    delete[] R;
}

void mergeSortRecursive(int* array, int left, int right)
{
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;

    mergeSortRecursive(array, left, mid);
    mergeSortRecursive(array, mid + 1, right);

    merge(array, left, mid, right);
}

void mergeSort(int* array, int size)
{
    mergeSortRecursive(array, 0, size - 1);
}

Node* getMiddle(Node* head)
{
    if (head == nullptr)
        return head;

    Node* slow = head;
    Node* fast = head->next;

    while (fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}



Node* mergeLists(Node* left, Node* right)
{
    Node dummy{ 0, nullptr };
    Node* tail = &dummy;

    while (left != nullptr && right != nullptr)
    {
        if (left->data <= right->data)
        {
            tail->next = left;
            left = left->next;
        }
        else
        {
            tail->next = right;
            right = right->next;
        }

        tail = tail->next;
    }

    tail->next = (left != nullptr) ? left : right;

    return dummy.next;
}



Node* mergeSort(Node* head)
{
    if (head == nullptr || head->next == nullptr)
        return head;

    Node* middle = getMiddle(head);
    Node* secondHalf = middle->next;

    middle->next = nullptr;

    Node* left = mergeSort(head);
    Node* right = mergeSort(secondHalf);

    return mergeLists(left, right);
}
