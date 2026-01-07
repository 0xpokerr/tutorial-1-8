#include <stdio.h>

int main() {
  int num;
  printf("Enter the number: ");
  scanf("%d", &num);
  printf("┌────────────────┐\n");
  for (int i = 1; i <= 10; i++) {
    printf("│ %2d x %2d = %4d │\n", i, num, (num * i));
  }
  printf("└────────────────┘ \n");

  return 0;
}
