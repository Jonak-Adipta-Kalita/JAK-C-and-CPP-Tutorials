// Find the area and circumference of a circle for a given radius

#include <iostream>
using namespace std;

int main()
{
	float pi = 3.14f;

	float radius;

	cout << "Enter your Radius: ";
	cin >> radius;

	float perimeter = 2 * pi * radius;
	float area = pi * radius * radius;

	cout << "Circumference: " << perimeter << " unit length\n";
	cout << "Area: " << area << " sq. unit";

	return 0;
}
