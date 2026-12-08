#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int is_prime(int number)
{
    int i;

    if (number < 2)
        return (0);
    i = 2;
    while (i < number)
    {
        if (number % i == 0)
            return (0);
        i++;
    }
    return (1);
}

int main(int ac, char **av)
{
    int sum;
    int number;

    sum = 0;
    if (ac == 2)
    {
        number = atoi(av[1]);
        while (number > 0)
        {
            if (is_prime(number))
                sum += number;
            number--; 
        }
        printf("%d\n", sum);
    }
    else
        write (1, "0\n", 1);
    return (0);
}
