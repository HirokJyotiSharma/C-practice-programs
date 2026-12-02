#include <stdio.h>
int main() 
{
    int i,n,p=0;
    printf("Enter an integer to check if it's prime or not");
    scanf("%d",&n);
    if(n>1){
        for(i=2;i*i<=n;i++){
            if(n%i==0){
                p=1;
                break;
            }
        }
    }
    else{
        p=1;
    }
    if(p==1){
            printf("the num %d is not a prime",n);
        }
    else{
        printf("the num %d is a prime",n);
    }
    return 0;
}
