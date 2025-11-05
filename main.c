#include <stdio.h>
#include <stdlib.h>

int main()
{
   long int num;
   int i,n,a[100];
   printf("Enter any decimal number: ");
   scanf("%lu",&num);
   n=0;
   while(num>0)
   {
       a[n]=num%2;
       num=num/2;
       n++;
   }
   printf("\nEquivalent bainary number is: ");
   for(i=n-1;i>=0;i--)
    printf("%d",a[i]);
    return 0;
}
