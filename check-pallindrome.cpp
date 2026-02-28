#include <iostream>
#include <vector>
using namespace std;

bool isPallindrome(int number)
{
    int original = number;
    int reverse = 0;

    if(number<0 || (number%10==0 && number!=0)){
        return false;
    }

    while (number >reverse)
    {
        int digit = number % 10;
        reverse = reverse * 10 + digit;
        number = number / 10;
    }
    return number==reverse|| number== reverse/10;
}

int main()
{
    int num;
    cout << "Enter Number:";
    cin >> num;

    if (isPallindrome(num))
    {
        cout << "Number is Palindrome!";
    }
    else
    {
        cout << "Number is not Palindrome";
    }
    return 0;
}
