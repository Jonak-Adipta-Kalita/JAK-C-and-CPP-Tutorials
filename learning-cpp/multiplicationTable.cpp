#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "What number do you want the Multiplication Table of: ";

    cin >> num;

    for (int i = 0; i <= 10; i++)
    {
        cout << num << " x " << i << " = " << num * i << endl;
    }
}