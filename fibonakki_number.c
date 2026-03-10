#include <stdio.h>

int main()
{
    int n1, n2, a, b, c;
    printf("Enter the number of torm ");
    scanf("%d", &b);
    n1 = 0;
    n2 = 1;
    a = n1 + n2;
    printf("fibonakki number : %d ,%d ", n1, n2);
    for (c = 3; c <= b; c++)
    {
        printf(", %d", a);
        n1 = n2;
        n2 = a;
        a = n1 + n2;
    }

    return 0;
}