#include <stdio.h>

int main() {
   int temp;
   printf("enter the temperature\n");
   scanf("%d",&temp);
   int summer;
   printf("enter 1 for summer and 0 for not_summer");
   scanf("%d",&summer);
   
   if(summer==1)
   {
       if(temp<=100&&temp>=60)
       {
           printf("true");
       }
       else
       {
           printf("false");
       }
       
   }
   else
   {
       if(temp>=60&&temp<=90)
       {
           printf("true");
       }
       else
       {
           printf("false");
           
       }
       }
       }
 