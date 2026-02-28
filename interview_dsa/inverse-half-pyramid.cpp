#include <iostream>
using namespace std;

void buildingHalfStarPyramid(int num)
{
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num-i; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}

int main()
{
    buildingHalfStarPyramid(5);
}