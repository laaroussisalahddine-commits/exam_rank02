#include <unistd.h>
#include <string.h>
#include <stdio.h>

int main(int ac, char **av)
{
    int i;
    int start;

    if (ac == 2)
    {
        i = 0;
        while (av[1][i] == ' ' || av[1][i] == '\t')
            i++;
        while (av[1][i])
        {
            start = i;
            while (av[1][i] && av[1][i] != ' ' && av[1][i] != '\t')
                i++;
            while (start < i)
            {
                write(1, &av[1][start], 1);
                start++;
            }
            while (av[1][i] == ' ' || av[1][i] == '\t')
                i++;
            if (av[1][i])
                write (1, " ", 1);
        }
    }
    write(1, "\n", 1);
    return (0);
}
