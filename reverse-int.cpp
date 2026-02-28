#include <iostream>
using namespace std;

int reverseInt(int number)
{
    int reverse = 0;
    while (number != 0)
    {
        int digit = number % 10;
        reverse = reverse * 10 + digit;
        number = number / 10;
    }
    return reverse;
}

int main()
{
    int num;
    cout << "Enter number:";
    cin >> num;
    int result = reverseInt(num);
    cout << result;
}