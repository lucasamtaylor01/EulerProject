#include <stdio.h>

int main(){
  int candidate = 1;
  int max_divisor = 20;

  // Check candidates until finding one divisible by every number from 1 to 20.
  for(int i = 1; i <= max_divisor; i++){
    if(candidate % i != 0){
      // Try the next candidate when this one fails a divisibility check.
      candidate++;
      i = 1;
    }
  }

  printf("%d\n", candidate);

  return 0;
}