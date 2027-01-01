// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
using namespace std;

int main()
{
    int marks[6];
    int count = 0;

    cout << "Enter 6 marks: ";

    for(int i = 0; i < 6; i++)
    {
        cin >> marks[i];
    }

    for(int i = 0; i < 6; i++)
    {
        if(marks[i] < 50)
        {
            marks[i] = marks[i] + 5;
            count++;
        }
    }

    cout << "Updated marks: ";

    for(int i = 0; i < 6; i++)
    {
        cout << marks[i] << " ";
    }

    cout << endl;

    cout << "Students given grace marks: " << count;

    return 0;
}