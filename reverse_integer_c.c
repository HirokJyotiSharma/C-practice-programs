#include <stdio.h>
int main(){
    int n,rev=0,dg;
    printf("enter a num greater than 1 digit");
    scanf("%d",&n);
    while (n){
        dg=n%10;
        rev=rev*10+dg;
        n=n/10;
    }
    printf("\n the rev num is %d",rev);
    return 0;
}
