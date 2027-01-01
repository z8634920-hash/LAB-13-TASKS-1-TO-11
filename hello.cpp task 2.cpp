// Name:Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int num[5];

    cout << "Enter 5 numbers: ";

    for(int i = 0; i < 5; i++)
    {
        cin >> num[i];
    }

    cout << "Forward: ";

    for(int i = 0; i < 5; i++)
    {
        cout << num[i] << " ";
    }

    cout << endl;

    cout << "Backward: ";

    for(int i = 4; i >= 0; i--)
    {
        cout << num[i] << " ";
    }

    return 0;
}