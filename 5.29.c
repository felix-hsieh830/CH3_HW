#include <stdio.h>
#include <stdlib.h>

int LCM(int a, int b);
int gcd(int a, int b);

int main()
{
    int num1,num2,answer;
    printf("Enter two numbers to find LCM:");
    scanf("%d %d",&num1,&num2);
    answer=LCM(num1,num2);
   printf("LCM(%d, %d) is: %d\n", num1, num2, answer);
   return 0 ;
}

int gcd(int a, int b)
{
    int temp;
    while (b != 0)
    {
        temp = b;
        b = a % b;
        a = temp;
    }
    return a;  
}

int LCM(int a, int b)
{
    if (a == 0 || b == 0)
        return 0;
    int g = gcd(a, b);
    return abs(a * b) / g;
}