#include <stdio.h>
int main(){
    int n,rev=0,dg,n1;
    printf("enter a num greater than 1 digit\n");
    scanf("%d",&n);
    n1=n;
    while (n){
        dg=n%10;
        rev=rev*10+dg;
        n=n/10;
    }
    if(n1==rev){
        printf("\nThe number %d is palindrome",n1);
    }
    else {
        printf("\nThe number %d is not palindrome",n1);
    }
    return 0;
}
