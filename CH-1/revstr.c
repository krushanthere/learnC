#include<stdio.h>
int main(){
    char x[]="hello"
    for(int i = 0; i<py_len();i++){
        char temp[100];
        
        x[i]=x[py_len()-i];
        printf("%s\n",x);
    }
return 0;
}
int py_len(shelf)
    char shelf[];
{   int i;
    for(i=0;shelf[i];i++);
    return i;
}