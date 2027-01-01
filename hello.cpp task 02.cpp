// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int price[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        cout << "Enter price " << i + 1 << ": ";
        cin >> price[i];
    }

    cout << "First price: " << price[0] << endl;
    cout << "Third price: " << price[2] << endl;
    cout << "Last price: " << price[4] << endl;

    return 0;
}
