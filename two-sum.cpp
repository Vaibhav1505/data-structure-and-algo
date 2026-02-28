#include <iostream>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int> nums, int target)
{
    int check, i, j;
    for (i = 0; i < nums.size(); i++)
    {
        for (j = i + 1; j < nums.size(); j++)
        {

            check = nums[i] + nums[j];
            if (check == target)
            {
                cout<< "Target is sum of elements whose indexes are "<< i <<" and "<< j<<".";
            }
        }
    }
    return nums;
};

int main()
{
    vector<int> a = {3, 2, 20, 22, 19, 556, 26};
    twoSum(a, 22);
    //here 22 is sum of two times elements so ans print two times..
}