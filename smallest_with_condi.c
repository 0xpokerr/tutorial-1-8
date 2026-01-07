
#include <stdio.h>

int main() {
  int n1, n2, n3;
  printf("Enter the numbers: ");
  scanf("%d%d%d", &n1, &n2, &n3);
  int small = (n1 < n2 && n1 < n3) ? n1 : (n2 < n1 && n2 < n3) ? n2 : n3;
  printf("%d is the smallest\n", small);
  return 0;
}
