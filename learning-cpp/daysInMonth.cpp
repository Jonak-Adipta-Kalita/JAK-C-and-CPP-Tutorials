// Print the number of days in a given month (accounting for leap years)

#include <iostream>
using namespace std;

bool isLeapYear(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int daysInMonth(int month, int year)
{
    static const int days[] = {31, 28, 31, 30, 31, 30,
                               31, 31, 30, 31, 30, 31};

    if (month < 1 || month > 12)
        return -1;

    if (month == 2 && isLeapYear(year))
        return 29;
    return days[month - 1];
}

int main()
{
    int month, year;

    cout << "Enter the month (1-12) & Year: ";
    cin >> month >> year;

    int d = daysInMonth(month, year);
    if (d == -1)
    {
        cout << "You dumbass...";
    }
    else
    {
        cout << "Days: " << d << endl;
    }

    return 0;
}