#include<stdio.h>
int main(){
    int a,b,temp;
    printf("Enter the value for a :");
    scanf("%d",&a);
    printf("Enter the value for b :");
    scanf("%d",&b);
    while(b!=0)
    {
        temp=b;
        b=a%b;
        a=temp;
    }
    int x=a,y=b;
    printf("GCD  of %d and %d is ",x,y,a);
    return 0;
}