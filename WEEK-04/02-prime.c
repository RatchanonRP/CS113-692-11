#include <stdio.h>
#include <stdlib.h>

int is_prime(int n){
    int i = 2;
    while (i < n){
        if (n % i == 0){
            return 0;
        }
        i++;
    }
    return 1;

}


int main() {
  char input[6];
  fgets(input, 6, stdin);

  int i, n;

  n = atoi(input);

  for (int i = 2; i < n ; i++) {
      if (is_prime(i)) {
          printf("%d is a prime number.\n", i);
      }
  }

  return 0;
}





