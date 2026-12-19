// Read a number of seconds and convert it to hours, minutes, and seconds.

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int total_secs, hours, mins, secs;

    cout << "Enter your seconds (only in integers): ";
    cin >> total_secs;

    hours = floor(total_secs / 3600);
    mins = floor((total_secs % 3600) / 60);

    secs = total_secs % 60;

    cout << hours << "h " << mins << "m " << secs << "s";

    return 0;
}