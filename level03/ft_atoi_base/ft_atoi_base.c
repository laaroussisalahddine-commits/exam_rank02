#include <unistd.h>

int	ft_atoi_base(const char *str, int str_base)
{
    int i;
    int sign;
    int res;
    int digit;

    i = 0;
    sign = 1;
    if (str[i] == '-')
    {
        sign = -1;
        i++;
    }
    res = 0;
    while (str[i])
    {
        if (str[i] >= '0' && str[i] <= '9')
            digit = str[i] - '0';
        else if (str[i] >= 'a' && str[i] <= 'f')
            digit = (str[i] - 'a') + 10;
        else if (str[i] >= 'A' && str[i] <= 'F')
            digit = (str[i] - 'A') + 10;
        else
            break;
        if (digit >= str_base)
            break;
        res = res * str_base + digit;
        i++;
    }
    return (res * sign);
}

/*
    #include <stdio.h>
    #include <stdlib.h>

    int main (int ac, char **av)
    {
        int number;
        int base;

        base = atoi(av[2]);
        number = ft_atoi_base(av[1], base);
        printf("%d\n", number);
}
*/

