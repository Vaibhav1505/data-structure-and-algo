#include <iostream>
using namespace std;

void buildingHalfPyramid(int number)
{
    for (int i = 1; i <= number; i++)
    {
        for (int j = 1; j <=i  ;j++)
        {
            cout << "*"<< "";
        }
        cout<< endl;
    }
}

int main()
{   int n;
    cout<<"Enter the Number:";
    cin>>n;
    buildingHalfPyramid(n);
}