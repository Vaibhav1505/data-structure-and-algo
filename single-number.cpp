#include <iostream>
#include <vector>
using namespace std;

int singleNumber(vector<int> arr)
{

    int num = 0;
    int n = arr.size();
    for (int i = 0; i < n; i++)
    {
        num = num ^ arr[i];
    }
    return num;
}

int main()
{

    vector<int> sum;
    sum.push_back(1);
    sum.push_back(1);
    sum.push_back(2);
    sum.push_back(2);
    sum.push_back(3);
    sum.push_back(3);
    sum.push_back(4);
    int result = singleNumber(sum);
    cout << result;
}