#include <stdio.h>

int GCD(int a,int b){
    if (b==0)
     return a;
    else{
        while(b!=0)
         {
            int r;
            r=a%b;
            a=b;
            b=r;
         }
         return a;
    }
}

int main(){
    int a,b,result;
    printf(" Enter two numbers ( a abd b ):");
    
    scanf("%d",&a);
    scanf("%d",&b);
    result =GCD(a,b);
    printf("result=%d",result);
    
}