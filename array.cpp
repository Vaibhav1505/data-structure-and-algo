#include <iostream>
using namespace std;

// program for finding element present in an array,target is the element which i wnat to search
bool isFound(int arr[], int target, int size)
{

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    // declare array named hi
    int hi[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int result = isFound(hi, 0, 10);
    cout << result;
}
