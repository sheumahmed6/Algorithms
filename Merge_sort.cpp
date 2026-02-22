#include <iostream>
using namespace std;
const int MAX_SIZE = 1000; 
void Merge(int leftArr[], int leftSize, int rightArr[], int rightSize, int mergedArr[])
{
    int leftIndex = 0, rightIndex = 0, mergedIndex = 0;
    while (leftIndex < leftSize && rightIndex < rightSize)
    {
        if (leftArr[leftIndex] <= rightArr[rightIndex])
        {
            mergedArr[mergedIndex] = leftArr[leftIndex];
            leftIndex++;
        }
        else
        {
            mergedArr[mergedIndex] = rightArr[rightIndex];
            rightIndex++;
        }
        mergedIndex++;
    }
    while (leftIndex < leftSize)
    {
        mergedArr[mergedIndex] = leftArr[leftIndex];
        leftIndex++;
        mergedIndex++;
    }
    while (rightIndex < rightSize)
    {
        mergedArr[mergedIndex] = rightArr[rightIndex];
        rightIndex++;
        mergedIndex++;
    }
}

void MergeSort(int arr[], int size)
{
    if (size < 2)
    {
        return; 
    }

    int mid = size / 2;
    int leftArr[MAX_SIZE], rightArr[MAX_SIZE];
    for (int i = 0; i < mid; i++)
    {
        leftArr[i] = arr[i];
    }
    for (int i = mid; i < size; i++)
    {
        rightArr[i - mid] = arr[i];
    }
    MergeSort(leftArr, mid);
    MergeSort(rightArr, size - mid);
    Merge(leftArr, mid, rightArr, size - mid, arr);
}

int main()
{
    int arr[MAX_SIZE] = {9, 2, 1, 6, 8, 50, 13, 9};
    int size = 8;

    MergeSort(arr, size);

    cout << "Sorted array: ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
