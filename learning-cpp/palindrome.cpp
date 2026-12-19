#include <iostream>
using namespace std;

int main()
{
  int num;
  cout << "Enter your number: ";
  cin >> num;

  int r, rev = 0, temp = num;

  while (num > 0)
  {
    r = num % 10;
    rev = (rev * 10) + r;
    num = num / 10;
  }

  if (temp == rev)
  {
    cout << "It is a Palindrome!";
  }
  else
  {
    cout << "It is not a Palindrome!";
  }

  return 0;
}
