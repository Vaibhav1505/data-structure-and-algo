#include <iostream>
#include <vector>
using namespace std;

int maxOnes(vector<int> arr)
{
    int currentCount = 0; // count the current digits or 1s
    int maxCount = 0;     // store the maximum number by whch 1s occur
    int n = arr.size();
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 1)
        
        {
            currentCount++;
            maxCount = max(currentCount, maxCount); //give the maximum one
        }
        else
        {
            currentCount = 0;
        }
    }
    return maxCount;
}

int main()
{
    vector<int> arr;
    arr.push_back(1);
    arr.push_back(0);
    arr.push_back(1);
    arr.push_back(1);
    arr.push_back(0);
    arr.push_back(1);

    // for(int i=0;i<arr.size();i++){
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;

    // cout<<"Array after some changes"<<endl;

    // arr.push_back(30);
    // for(int i=0;i<arr.size();i++){
    //     cout<<arr[i]<<" ";
    // }
    int result = maxOnes(arr);
    cout << result;
}