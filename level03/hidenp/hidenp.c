#include <unistd.h>
int main(int argc, char **argv)
{
    char *a;
    char *b;
    if (argc == 3)
    {
        a = argv[1];
        b = argv[2];
        while (*a && *b)
        {
            if (*a == *b)
                a++;
            b++;
        }
        if (!*a)
            write(1, "1", 1);
        else
            write(1, "0", 1);
    }
    write(1, "\n", 1);
    return (0);
}
