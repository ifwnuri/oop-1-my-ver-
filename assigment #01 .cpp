#include <iostream>
#include "Student.h"
using namespace std;

int main()
{
    int count;
    cout << "Enter number of students: ";
    cin >> count;
    cin.ignore(); // to ignore the newline character after reading count

    while (count <= 0 || cin.fail()) {                          //input validation for no of students
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "invaid input,try again = ";
        cin >> count;

    }

    Student* ptr;
    ptr = new Student[count];


    for (int i = 0; i < count; i++)
    {
        string r;
        float g;
        string n;

        cout << "Enter Name: ";
        getline(cin, n);

        // keep asking while setName returns 0 (fail)
        while (ptr[i].setName(n) == 0)
        {
            cout << "invalid name. enter again: (only letters and spaces allowed) ";
            getline(cin, n);
        }


        cout << "Enter Roll: ";
        cin >> r;
        while (ptr[i].setRoll(r) == 0 || cin.fail()) {         //input validation for Roll
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "invaid input,try again (digits only) = ";
            cin >> r;
        };

        cout << "Enter Score: ";
        cin >> g;

        // Validation Loop
        while (cin.fail() || ptr[i].setGrade(g) == 0)
        {
            cin.clear();            // reset the error flag if they typed a letter
            cin.ignore(1000, '\n'); // clear the bad input from the "hallway"
            cout << "Invalid input, try again (positive numbers only): ";
            cin >> g;
        }
        //since we are using cin for roll and grade, weneed to clear the input buffer before the next getline for name

        cin.ignore(1000, '\n');
    }
    //output=

    cout << "\n--- Student Data ---\n";

    for (int i = 0; i < count; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Name: " << ptr[i].getName() << endl;
        cout << "Roll: " << ptr[i].getRoll() << endl;
        cout << "Score: " << ptr[i].getGrade() << endl;
    }



    return 0;
}
