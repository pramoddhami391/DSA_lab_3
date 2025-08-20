#include <stdio.h>

//tail recursion
int tailfact(int n, int a)
{
    if (n==1)
     return a;
    else
     return tailfact(n-1,a*n);
}

int main(){
    int n ,result;
    printf(" enter (number)n:");
    
    scanf("%d",&n);
    result =tailfact(n,1);
    printf("result=%d",result);
}
