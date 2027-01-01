// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int roll[6] = {101, 105, 112, 118, 123, 130};

    int searchRoll;
    int i = 0;
    int flag = 0;

    cout << "Enter roll number: ";
    cin >> searchRoll;

    while(i < 6 && flag == 0)
    {
        if(roll[i] == searchRoll)
        {
            flag = 1;
        }
        else
        {
            i++;
        }
    }

    if(flag == 1)
    {
        cout << "Found at position " << i + 1;
    }
    else
    {
        cout << "Roll number not found";
    }

    return 0;
}