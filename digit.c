#include<stdio.h>
void main(){
    char a;
    printf("enter the a value  \n");
    scanf("%c",&a);
    int res=(a>='0')&&(a<='9');
    printf("%d is a digit i.e is:%d",a,res);
    
 }