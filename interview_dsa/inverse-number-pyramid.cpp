#include <iostream>
using namespace std;

void buildingInverseNumberPyramid(int number)
{
    for (int i = 1; i <= number; i++)
    {
        for (int j = 1; j <= number - i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}

int main()
{
    buildingInverseNumberPyramid(5);
}