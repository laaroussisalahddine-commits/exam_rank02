#include <unistd.h>

int is_space(char c)
{
    return (c == ' ' || c == '\t');
}

int main(int ac, char **av)
{
    int i;
    int start;

    if (ac == 2)
    {
        i = 0;
        while (is_space(av[1][i]))
            i++;
        while(av[1][i])
        {
            start = i;
            while (av[1][i] && !is_space(av[1][i]))
                i++;
            while (start < i)
                write (1, &av[1][start++], 1);
            while (is_space(av[1][i]))
                i++;
            if(av[1][i])
                write(1, "   ", 3);
        }
    }
    write (1, "\n", 1);
    return (0);
}
