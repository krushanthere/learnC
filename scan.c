#include<stdio.h>
int main(){
    char x[1000];
    printf("enter the name\n");
    scanf("%[^\n]1000s",x);
    printf("hello,%s\n",x);
return 0;
}
/*[^\n]-means that scan until new line , like if next is new line then do not go ahead*/