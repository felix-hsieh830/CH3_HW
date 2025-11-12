#include <stdio.h>
#include <stdlib.h>

char changeCase(char ch);

int main()
{   
    char a, change_number;
    printf("Enter a character: ");
    scanf("%c", &a);    
    change_number = changeCase(a);
    printf("Case changed character is: %c\n", change_number);   
    return 0;
}

char changeCase(char ch)
{
    if (ch >= 'A' && ch <= 'Z') 
        return ch + 32; 
    else if (ch >= 'a' && ch <= 'z') 
        return ch - 32;
    else
        return ch;
}
