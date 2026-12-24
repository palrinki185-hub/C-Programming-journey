#include<stdio.h>
int main()
{ int a;
  printf("Enter the number ");
  scanf("%d",&a);
  if(a>0)
    printf("POSITIVE");
  else if (a<0)
    printf("NEGETIVE");
  else 
    printf("ZERO")
  return 0;
}
