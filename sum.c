#include <stdio.h>

int sum(int n){
    if (n==1)
     return 1;
    else
     return n+sum(n-1);
}
int main(){
    int n ,result;
    printf(" enter (number)n:");
    
    scanf("%d",&n);
    result =sum(n);
    printf("result=%d",result);
    
}