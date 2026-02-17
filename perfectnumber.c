#include <stdio.h>

int main()
{
    int num, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // find proper divisors
    for(i = 1; i <= num / 2; i++)
    {
        if(num % i == 0)
        {
            sum = sum + i;
        }
    }

    // check perfect number
    if(sum == num)
        printf("%d is a Perfect number.", num);
    else
        printf("%d is not a Perfect number.", num);

    return 0;
}
