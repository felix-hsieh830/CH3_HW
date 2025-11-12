#include <stdio.h>
#include <stdlib.h>

int power(int a, int b);

int main(){
    int base,exponent,ans;
    printf("Enter base and exponet:");
    scanf("%d%d",&base,&exponent);
    ans=power(base,exponent);
    printf(" power(%d,%d) is :%d\n",base,exponent,ans);
    return 0;
}

int power(int a, int b)
{   
    if(b==0)
        return 1;
    if(b==1)
        return a;
    else
        return a*power(a,b-1);
}