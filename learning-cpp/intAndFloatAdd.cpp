// Take a Float and an Integer inputs and add them as Float and Int

#include <iostream>
using namespace std;

int main(int argc, char **argv)
{
	float a;
	int b;

	cout << "Gimme the Float: ";
	cin >> a;

	cout << "Gimme the Integer: ";
	cin >> b;

	float c = a + b;
	int d = a + b;

	cout << "In Float: " << c;
	cout << "\n";
	cout << "In Integer: " << d;

	return 0;
}
