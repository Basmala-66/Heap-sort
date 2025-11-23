

#include <iostream>
using namespace std;

void heapify(int* arr, int size, int parentSize)
{
    int left = (2 * parentSize) + 1;
    int right = (2 * parentSize) + 2;
    int max = parentSize;

    if (left < size && arr[left] > arr[max])
        max = left;

    if (right < size && arr[right] > arr[max])
        max = right;

    if (max != parentSize)
    {
        swap(arr[max], arr[parentSize]);
        heapify(arr, size, max);
    }
}

void buildHeap(int* arr, int size)
{
    for (int i = (size / 2) - 1; i >= 0;i--)
    {
        heapify(arr, size, i);
    }
}


void heapSort(int* arr, int size)
{

    buildHeap(arr, size);
    for (int i = size - 1; i > 0;i--)
    {
        swap(arr[0], arr[i]);
        heapify(arr, i,0);
    }
}

void arrayElements(int* arr, int size)
{

    cout << "Please enter elements of array:" << "\n";

    for (int i = 0;i < size;i++)
    {
        cout << "Element " << (i + 1) <<": ";
        cin >> arr[i];
    }
}
void display(int* arr, int size)
{
    cout << "[";
    for (int i = 0;i < size;i++)
    {
        cout << arr[i] << " ";
    }
    cout << "]" << "\n";
}
int main()
{
    int size;
    cout << "Please enter size of array: ";
    cin >> size;
    int* arr = new int[size];


    arrayElements(arr, size);
    display(arr, size);

    heapSort(arr, size);
    cout << "After sort...." << "\n\n";
    display(arr, size);
}

