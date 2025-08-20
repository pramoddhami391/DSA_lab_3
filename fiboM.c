#include <stdio.h>
#define max 100
long table[max]={0};

//tail recursion
 long int fiboM(int n){
    if (n==1 || n==2)
     return 1;
    else{
        if (table[n]==0)
        {
            table[n]=fiboM(n-1)+fiboM(n-2);
        }
        return table[n];
    }
}
int main(){
    int n ,result;
    printf(" enter (number)n:");
    
    scanf("%d",&n);
    result =fiboM(n);
    printf("result=%d",result);
    
}
