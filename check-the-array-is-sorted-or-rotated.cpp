#include <iostream>
#include <vector>
using namespace std;

bool isSorted(int n, vector<int> number)
{
    for (int i = 1; i < n; i++)
    {

        if (number[i-1] > number[i]){
            continue;
        }
        else
        {
            return false;
        }
    }

    return true;
}
