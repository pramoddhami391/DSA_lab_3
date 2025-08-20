#include <stdio.h>
#include <time.h>

void TOH(int n,char  src,char dst,char temp){
    if (n==1)
     printf ("Move disk %d from %c to  %c \n",n,src,dst);
    else
     {  
        
        TOH(n-1,src,temp,dst);
        printf("Move disk %d from %c to  %c \n",n,src,dst);
        TOH(n-1,temp,dst,src);

     }

}
int main(){
    int n;
    char src,dst ,temp,result;
    clock_t start, end;
    double diff;
    start = clock();
    TOH(3,'A','C','B');
    end = clock();
    diff = (double)(end - start)/CLOCKS_PER_SEC;
    printf("The time taken is %lf\n",diff);
    return 0;
}
