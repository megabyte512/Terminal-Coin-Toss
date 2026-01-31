#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
  srand(time(NULL));
  int coin = rand();
  coin &= 0x01;
  if (coin == 0) {
    fprintf(stderr, "Heads!\n");
  } else {
    fprintf(stderr, "Tails!\n");
  }
  return 0;
}
