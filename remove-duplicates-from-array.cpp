#include <iostream>
#include <vector>
using namespace std;

 int removeDuplicate(vector<int>& nums){
    int i=0;
    int n=nums.size();
    for(int j=1;j<n;j++){
        if(nums[i]!=nums[j]){
            nums[i+1]=nums[j];
            i++;
        }
    }
    return i+1;
}

int main()
{
    vector<int> arr;
    arr.push_back(10);
    arr.push_back(10);
    arr.push_back(10);
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(20);
    arr.push_back(20);
    arr.push_back(30);
    arr.push_back(30);
    arr.push_back(30);
    arr.pop_back();
    
    int result=removeDuplicate(arr);
    cout<<result;
}