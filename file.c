#include <stdio.h>

int main(){
  char catogha[50];
  int i,x;
  x = 1;
  i = 1;
  while (x){
    x = scanf("%[^\n]%*",&catogha[i]);
    i++;
  }
  for (i=0;i<=50;i++){
    if (catogha[i]==' '){
      catogha[i]='\n';
    }
    else if (catogha[i] == '\0') {
      catogha[i]='\n';
      break;
    }
  }
  printf("\n%s\n",catogha);
  return 0;
}
