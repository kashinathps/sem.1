#include <stdio.h>

int main()
{
    int num, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Prime factors are: ");

    // check for factor 2 first
    while(num % 2 == 0)
    {
        printf("2 ");
        num = num / 2;
    }

    // check odd factors
    for(i = 3; i <= num; i += 2)
    {
        while(num % i == 0)
        {
            printf("%d ", i);
            num = num / i;
        }
    }

    return 0;
}
