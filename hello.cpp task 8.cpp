// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;

    int num[SIZE];
    int flag = 1;

    cout << "Enter 5 numbers: ";

    for(int i = 0; i < SIZE; i++)
    {
        cin >> num[i];
    }

    for(int i = 0; i < SIZE / 2; i++)
    {
        if(num[i] != num[SIZE - 1 - i])
        {
            flag = 0;
        }
    }

    if(flag == 1)
    {
        cout << "The array is a palindrome";
    }
    else
    {
        cout << "The array is not a palindrome";
    }

    return 0;
}