#include <stdio.h>

int main() {
    char ch;
    printf("enter the character \n");
    scanf("%c",&ch);
    int res=!((ch>='a')&&(ch<='z'))&&!((ch>='A')&&(ch<='Z'))&&!((ch>='0')&&(ch<='9'));
    printf("%d is a lower case alphabet i.e is:%d",ch,res);
}