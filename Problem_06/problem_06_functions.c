#include "problem_06.h"

// Calculate the sum of the squares of the first n_elements integers.
int sum_squares(int n_elements) {
  int sum = 0;

  for (int i = 1; i <= n_elements; i++) {
    sum = sum + (i * i);
  }

  return sum;
}

// Calculate the square of the sum of the first n_elements integers.
int square_sum(int n_elements) {
  int sum = 0;

  for (int i = 1; i <= n_elements; i++) {
    sum = sum + i;
  }

  int squared_sum = sum * sum;

  return squared_sum;
}