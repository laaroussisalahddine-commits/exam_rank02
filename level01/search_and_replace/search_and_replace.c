#include <unistd.h>

int     ft_strlen(char *s)
{
    int i;

    i = 0;
    while (s[i])
        i++;

    return(i);
}

int main (int   argc, char  **argv)
{
    int i;

    if (argc == 4)
    {
        if (ft_strlen(argv[2]) > 2 || ft_strlen(argv[3]) > 2)
        {
            write (1, "\n", 1);
            return (0);
        }

        i = 0;
        while(argv[1][i])
        {
            if(argv[1][i] == argv[2][0])
                argv[1][i] = argv[3][0];

            write (1, &argv[1][i], 1);
            i++;
        }
    }
    write (1, "\n", 1);
    return (0);
}