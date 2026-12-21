#include <stdio.h>

int main() {
  int myNumbers[2] = {1, 2};
  char letters[] = "Hi";

  int *pi = myNumbers;  
  char *pc = letters;    

  printf("%p\n", pi);
  printf("%p\n", pi + 1);
  printf("%p\n", pi + 2);

  printf("%p\n", pc);
  printf("%p\n", pc + 1); 
  return 0;
}