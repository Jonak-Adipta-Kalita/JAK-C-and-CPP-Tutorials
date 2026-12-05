#include <stdio.h>

int main() {
  int number, r, temp, sum = 0;

  printf("Enter a Number: ");
  scanf("%d", &number);
  printf("\n");

  temp = number;

  while (number > 0) {
    r = number % 10;
    sum = (sum * 10) + r;
    number = number / 10;
  }

  if (temp == sum)
    printf("Palindrome!!");
  else
    printf("Not Palindrome!!");

  return 0;
}
