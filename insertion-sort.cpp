#include <iostream>
using namespace std;

//logic and code for insertion sort
int insrtionSort(int arr[], int size)
{
    for (int i = 0; i <= size; i++)
    {
        int j = i;
        while (j > 0 && arr[j - 1] > arr[j])
        {
            swap(arr[j - 1], arr[j]);
            j--;
        }
    }
}

int main()
{
    int size;
    //we use here array of  this type...because this is dynamic memory alloction
    //so we give size to the arry at the runtime

    int *arr = new int[size];//declare aarr dynamically
    cout << "Enter the size:";
    cin >> size;

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    // for (int i = 0; i < size; i++)
    // {
    //     cout << arr[i] << " ";
    // }

    // int hi[10] = {9, 8, 7, 26, 021, 223, 112, 335, 8800, 1};

    insrtionSort(arr, size);

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}