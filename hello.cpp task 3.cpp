// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int sales[7];
    int total = 0;
    int count = 0;

    double average;

    for(int i = 0; i < 7; i++)
    {
        cout << "Enter sales of day " << i + 1 << ": ";
        cin >> sales[i];

        total = total + sales[i];
    }

    average = total / 7.0;

    for(int i = 0; i < 7; i++)
    {
        if(sales[i] > average)
        {
            count++;
        }
    }

    cout << "Total sales: " << total << endl;

    cout << fixed << setprecision(2);

    cout << "Average sales: " << average << endl;

    cout << "Days above average: " << count;

    return 0;
}