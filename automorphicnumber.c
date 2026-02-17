#include <stdio.h>

int main()
{
    int num, square, temp, digits = 0, lastDigits;

    printf("Enter a number: ");
    scanf("%d", &num);

    square = num * num;
    temp = num;

    // count digits of number
    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }

    // get last digits of square
    int divisor = 1;
    for (int i = 0; i < digits; i++)
    {
        divisor = divisor * 10;
    }

    lastDigits = square % divisor;

    // check automorphic
    if (lastDigits == num)
        printf("%d is an Automorphic number.", num);
    else
        printf
        ("%d is not an Automorphic number.", num);

    return 0;
}
