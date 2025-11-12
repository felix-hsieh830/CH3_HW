#include <stdio.h>
#include <stdlib.h>

unsigned long long Fibonacci(unsigned int n);

int main(){
    unsigned int n;
    unsigned long long int fib;
    printf("Enter a number of fibonacci(n):");
    scanf("%u", &n);
    for(int i=0;i<n;i++)
    {
        printf("%llu ",Fibonacci(i));
    }
}

unsigned long long Fibonacci(unsigned int n)
{   
    if(n==0)
        return 0;
    if(n==1)    
        return 1;
    if(n>=2)
        return Fibonacci(n-1)+ Fibonacci(n-2);
}