#include <stdio.h>
#include <stdlib.h>

int main() {
 int num, pui, a = 1;
  printf("Entrez le numero: ");	
  scanf("%d", &num);
  printf("Entrez la Puissance: ");	
  scanf("%d", &pui);
  for(int i = 1; i <= pui; i++){
      a = a * num;
      }
      
      printf("%d", a);
  return 0;
}