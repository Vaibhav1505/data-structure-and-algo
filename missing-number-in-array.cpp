#include <iostream>
#include <vector>
using namespace std;

int missingNumber(vector<int> arr)
{
    int n = arr.size();

    int realSum = 0;
    int expSum = (n * (n + 1)) / 2;

    for (int i = 0; i < n; i++)
    {
        realSum = realSum + arr[i];
    }

    return expSum - realSum;
}

int main()
{

    // Test cases
    std::vector<int> nums1 = {3, 0, 2, 1, 6, 4};
    std::cout << missingNumber(nums1) << std::endl; // Output: 2

    std::vector<int> nums2 = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    std::cout << missingNumber(nums2) << std::endl; // Output: 8

    return 0;
}