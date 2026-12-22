/*Even if we want switch with strins,we can use integer to represent each string*/
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string day;
    int choice;

    cin >> day;

    if (day == "Monday")
        choice = 1;
    else if (day == "Sunday")
        choice = 2;
    else
        choice = 3;

    switch (choice)
    {
        case 1:
            cout << "Start of the week";
            break;

        case 2:
            cout << "Holiday";
            break;

        case 3:
            cout << "Regular day";
            break;
    }
    return 0;
}