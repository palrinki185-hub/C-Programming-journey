#include<stdio.h>
int main()
{ float cel,fah;
  printf("Enter celcius value ");
  scanf("%f",&cel);
  fah= (cel*9/5)+32;
  printf("the fahrenheit value : %.2f",fah);
  return 0;
}
