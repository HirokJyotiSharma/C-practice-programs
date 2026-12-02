#include<stdio.h>
int main(){
    int n;
    long long arr[50];
    printf("enter N number till where you want to print the Fibonacci series\n");
    scanf("%d",&n);
    arr[0]=0;
    arr[1]=1;
    for(int i=2;i<n;i++){
        arr[i]=arr[i-1]+arr[i-2];
    }
    for(int j=0;j<n;j++){
        printf("\n\n%lld",arr[j]);
    }
    return 0;
}
