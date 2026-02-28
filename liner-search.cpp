#include <iostream>
#include <vector>
using namespace std;

int linearSearch(int n, int num, vector<int> &arr)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == num)
        {
            return i;
        }
    }
    return -1;
}

int main()
{

    vector<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(13);
    arr.push_back(166);
    arr.push_back(144);
    arr.push_back(50);

    int n=arr.size();
    int num;
    cout<<"enter number";
    cin>>num;

    int result=linearSearch(n,num,arr);
    cout<<result;
}