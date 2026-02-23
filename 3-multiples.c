#include <stdio.h>

/**
 * main - prints multiples of 3 from 1 to 99
 * Return: Always 0 (Success)
 */
int main(void)
{
    int i;

    for (i = 1; i <= 99; i++)
    {
        if (i % 3 == 0)
            printf("%d", i);
        else
            printf("%d", i);

        if (i != 99)
            printf(", ");
    }
    printf("\n");
    return (0);
}
