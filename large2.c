#include<stdio.h>
int main()
{
    int a,b;
    printf("enter your number :\n");
    printf("enter your first number :\n");
    scanf("%d",&a);
    printf("enter your second number :\n");
    scanf("%d",&b);
    if(a>b){
        printf("first number is largest");
    }
    else{
        printf("second number is largest");
    }
    return 0;
}