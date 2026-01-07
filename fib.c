#include <stdio.h>

int main() {
  int l;
  printf("Enter the limit: ");
  scanf("%d", &l);
  int fib[2] = {0, 1};
  int k;
  printf("%d %d ", fib[0], fib[1]);
  for (int i = 0; i < l - 2; i++) {
    k = fib[0] + fib[1];
    fib[0] = fib[1];
    fib[1] = k;
    printf("%d ", fib[1]);
  }
  printf("\n");

  return 0;
}
