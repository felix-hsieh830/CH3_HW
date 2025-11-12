#include <stdio.h>
#include <stdlib.h>

void hanoi(int n, int fromPeg, int toPeg, int tempPeg);

int main(void)
{
    int n;

    printf("Enter the number of disks: ");
    scanf("%d", &n);

    printf("\nSequence of moves:\n");
    hanoi(n, 1, 3, 2);

    return 0;
}

void hanoi(int n, int fromPeg, int toPeg, int tempPeg)
{
    if (n == 1)
    {
        printf("%d → %d\n", fromPeg, toPeg);
        return;
    }
    hanoi(n - 1, fromPeg, tempPeg, toPeg);
    printf("%d → %d\n", fromPeg, toPeg);
    hanoi(n - 1, tempPeg, toPeg, fromPeg);

}