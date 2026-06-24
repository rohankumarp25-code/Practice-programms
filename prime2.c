#include <stdio.h>

int main ()
{
    printf("enter no.");
    int n;
    scanf("%d", &n);

    for(int i = 2; i <= n/2; i++)
    {
        if(n%i == 0)
        {
            printf("Not prime");
            return 0;
        }
    }
    printf("Its a prime");
}