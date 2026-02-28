#include <iostream>
using namespace std;

int bubbleSort(int arr[], int size)
{

    for (int i = 0; i < size - 1; i++)

    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}
int printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int abc[10] = {1, 6, 77, 33, 0, 3, 9, 10};
    bubbleSort(abc, 10);
    printArray(abc, 10);
}