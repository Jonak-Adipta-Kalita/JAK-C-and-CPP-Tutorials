// Check if a number is even or odd.

#include <iostream>
using namespace std;

int main()
{
	int num;
	cout << "Enter a Number: ";
	cin >> num;

	if (num % 2 == 0)
	{
		cout << "It is Even";
	}
	else
	{
		cout << "It is Odd";
	}

	return 0;
}
