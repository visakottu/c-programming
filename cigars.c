#include <stdio.h>

int main() {
   int cigars;
   printf("enter the number of cigars");
   scanf("%d",&cigars);
   int weekend;
   printf("enter 1 for weekend and 0 foe weekdays");
   scanf("%d",&weekend);
   if(weekend==1)
   {
       if(cigars>=40)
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
       if(cigars>=40&&cigars<=60)
       {
           printf("true");
       }
       else
       {
           printf("false");
       }
   }
}
