#include <iostream>
#include <vector>

using namespace std;

// void moveZero(vector<int>& hello)
// {

//     int nonZeroInd = 0;
//     for (int i : hello) // ieterate through elements not indexes..in this we just acces them
//     {
//         if (i != 0)
//         {

//             hello[nonZeroInd++] = i;
//         }
//     }
//     while (nonZeroInd < hello.size())
//     {

//        hello[nonZeroInd++] = 0;
//     }
// }

// LEETCODE SOLUTION(optimal solution-->)
void moveZeros(vector<int> &nums)
{
    int nonzeroindex = 0;

    vector<int> replica;

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] != 0)
        {
            replica.push_back(nums[i]);
        }
    }
    while (replica.size() != nums.size())
    {
        replica.push_back(0);
    }
    nums = replica;
}

int main()
{
    vector<int> naya;
    naya.push_back(1);
    naya.push_back(0);
    naya.push_back(0);
    naya.push_back(3);
    naya.push_back(2);
    naya.push_back(0);
    naya.push_back(11);
    naya.push_back(54);

    moveZeros(naya);
    for (int i : naya)
    {
        cout << i << " ";
    }
    return 0;
}