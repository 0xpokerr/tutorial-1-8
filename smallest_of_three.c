
#include <stdio.h>

int main() {
  int n1, n2, n3;
  printf("Enter the numbers: ");
  scanf("%d%d%d", &n1, &n2, &n3);
  if (n1 < n2) {
    if (n1 < n3) {
      printf("%d is smallest\n", n1);
    }
  } else if (n2 < n3) {
    printf("%d is smallest\n", n2);
  } else {
    printf("%d is smallest\n", n3);
  }
  return 0;
}
