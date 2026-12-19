// q1: Read an int, double, char, bool, string, and then a full line with
// getline in one run. Hit the cin >> n then getline newline bug on purpose, fix
// it with cin.ignore(), and print the double with 2 fixed decimals
// (setprecision, fixed).

#include <iostream>
#include <string>
#include <limits>
using namespace std;

int main()
{
    int num1;
    double num2;
    char ch;
    bool trueOrFalse;
    string word;

    cout << "Enter (int double char, bool(0/1)) word -> ";
    cin >> num1 >> num2 >> ch >> trueOrFalse >> word;

    cout << num1 << endl
         << num2 << endl
         << ch << endl
         << trueOrFalse << endl
         << word << endl
         << endl;

    // BUG: operator>> leaves the '\n' in the buffer, so getline returns "" immediately.
    string buggy;
    getline(cin, buggy);
    cout << "[buggy getline read: \"" << buggy << "\" (empty!)]\n\n";

    // FIX: discard everything up to and including the newline before getline.
    int n2;
    cout << "Enter an int, then a full line on the next line -> ";
    cin >> n2;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    string line;
    getline(cin, line);
    cout << n2 << " " << line << endl;

    return 0;
}
