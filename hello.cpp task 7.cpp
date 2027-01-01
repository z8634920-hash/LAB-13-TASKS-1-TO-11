// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int num[6];
    int temp;

    cout << "Enter 6 numbers: ";

    for(int i = 0; i < 6; i++)
    {
        cin >> num[i];
    }

    cout << "Original: ";

    for(int i = 0; i < 6; i++)
    {
        cout << num[i] << " ";
    }

    for(int i = 0; i < 3; i++)
    {
        temp = num[i];

        num[i] = num[5 - i];

        num[5 - i] = temp;
    }

    cout << endl << "Reversed: ";

    for(int i = 0; i < 6; i++)
    {
        cout << num[i] << " ";
    }

    return 0;
}