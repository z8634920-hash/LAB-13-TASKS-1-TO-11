// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int seats[8] = {0, 0, 0, 0, 0, 0, 0, 0};

    int choice, seat;

    do
    {
        cout << "\nMenu: 1-Show 2-Book 3-Cancel 0-Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                cout << "Seats: ";

                for(int i = 0; i < 8; i++)
                {
                    cout << seats[i] << " ";
                }

                cout << endl;

                break;

            case 2:

                cout << "Enter seat number: ";
                cin >> seat;

                if(seat < 1 || seat > 8)
                {
                    cout << "Invalid seat";
                }
                else if(seats[seat - 1] == 1)
                {
                    cout << "Seat already booked";
                }
                else
                {
                    seats[seat - 1] = 1;

                    cout << "Seat " << seat << " booked";
                }

                cout << endl;

                break;

            case 3:

                cout << "Enter seat number: ";
                cin >> seat;

                if(seat < 1 || seat > 8)
                {
                    cout << "Invalid seat";
                }
                else if(seats[seat - 1] == 0)
                {
                    cout << "Seat is already free";
                }
                else
                {
                    seats[seat - 1] = 0;

                    cout << "Booking cancelled";
                }

                cout << endl;

                break;

            case 0:

                cout << "Exiting program";

                break;

            default:

                cout << "Invalid choice" << endl;
        }

    } while(choice != 0);

    return 0;
}