#include <iostream>
using namespace std;

int selection_sort(int arr[], int size)
{
    for (int i = 0; i <= size - 2; i++)
    {
        int min_index = i;
        for (int j = i; j <= size - 1; j++)
        {

            if (arr[j] < arr[min_index])
            {
                min_index = j;
            }
        }
        swap(arr[min_index], arr[i]);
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
    int abc[8] = {13,46,29,52,20,9,8,5};
    selection_sort(abc, 8);
    printArray(abc, 8);
}
