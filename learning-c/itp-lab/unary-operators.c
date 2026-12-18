#include <stdio.h>

int main() {
  int a, b, c;

  printf("Enter Num 1: a=");
  scanf("%d", &a);

  printf("Enter Num 2: b=");
  scanf("%d", &b);

  c = a++ + b--;

  c = ++a + ++b;
  c = ++a + --b;

  c = a-- + --b;
  c = a++ * ++b;
  c = a++ * --b;

  printf("\na=%d b=%d c=%d", a, b, c);

  return 0;
}
