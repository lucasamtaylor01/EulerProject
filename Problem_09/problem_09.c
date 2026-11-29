// I will try apply https://en.wikipedia.org/wiki/Pythagorean_triple

#include <stdio.h>

int main() {
  int m, n;
  int a, b, c;
  int is_pythagorean_triple = 0;
  int verifier;
  int product;

  // Search for m and n values.
  for (m = 1;; m++) {
    if (is_pythagorean_triple == 0) {

      for (n = 1; n < m; n++) {
        verifier = (m * m) + (m * n);

        if (verifier == 500) {
          is_pythagorean_triple = 1;
          break;
        }
      }
    } else {
      break;
    }
  }
  m = m - 1;

  // Calculate the three sides.
  a = (m * m) - (n * n);
  b = 2 * m * n;
  c = (m * m) + (n * n);

  // Calculate and display the answer.
  product = a * b * c;

  printf("Triplet (a,b,c) = (%d, %d, %d)\n", a, b, c);
  printf("Product: %d\n", product);
  return 0;
}