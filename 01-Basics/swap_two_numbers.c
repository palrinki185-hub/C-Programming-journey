#include<stdio.h>
int main()
{ int a,b,temp;
  printf("Enter two numbers");
    scanf("%d%d",&a,&b);
  temp=a;
  a=b;
  b=temp ;
    printf("the value of a %d\n",a);
   printf("the value of b %d \n",b);
  return 0;
}
