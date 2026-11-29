#include <stdio.h>

#include "problem_06.h"

int main() {
  int n_elements = 100;

  int square_of_sum = square_sum(n_elements);
  int sum_of_square = sum_squares(n_elements);
  int diff = square_of_sum - sum_of_square;

  printf("%d\n", diff);
  return 0;
}