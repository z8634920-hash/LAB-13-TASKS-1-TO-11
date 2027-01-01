// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int stock[5] = {12, 4, 0, 25, 7};
    int sold[5];

    int total = 0;

    for(int i = 0; i < 5; i++)
    {
        do
        {
            cout << "Units sold of item "
                 << i + 1 << ": ";

            cin >> sold[i];

            if(sold[i] < 0 || sold[i] > stock[i])
            {
                cout << "Invalid quantity" << endl;
            }

        } while(sold[i] < 0 || sold[i] > stock[i]);

        stock[i] = stock[i] - sold[i];
    }

    cout << "Remaining stock: ";

    for(int i = 0; i < 5; i++)
    {
        cout << stock[i] << " ";

        total = total + stock[i];
    }

    cout << endl;

    cout << "Restock items: ";

    for(int i = 0; i < 5; i++)
    {
        if(stock[i] < 5)
        {
            cout << i + 1 << " ";
        }
    }

    cout << endl;

    cout << "Total units left: " << total;

    return 0;
}