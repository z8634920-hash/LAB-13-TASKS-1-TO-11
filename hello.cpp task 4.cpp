// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int temp[6];
    int highest, lowest;
    int highDay = 1, lowDay = 1;

    cout << "Enter 6 temperatures: ";

    for(int i = 0; i < 6; i++)
    {
        cin >> temp[i];
    }

    highest = temp[0];
    lowest = temp[0];

    for(int i = 1; i < 6; i++)
    {
        if(temp[i] > highest)
        {
            highest = temp[i];
            highDay = i + 1;
        }

        if(temp[i] < lowest)
        {
            lowest = temp[i];
            lowDay = i + 1;
        }
    }

    cout << "Highest: " << highest
         << " on day " << highDay << endl;

    cout << "Lowest: " << lowest
         << " on day " << lowDay;

    return 0;
}