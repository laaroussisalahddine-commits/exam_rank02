#include <unistd.h>
static int space(char c)
{
    return (c == ' ' || c == '\t');
}
int main(int argc, char **argv)
{
    char *s;
    char *first;
    int len = 0;
    if (argc > 1)
    {
        s = argv[1];
        while (*s && space(*s))
            s++;
        first = s;
        while (*s && !space(*s))
        {
            len++;
            s++;
        }
        while (*s)
        {
            while (*s && space(*s))
                s++;
            if (*s)
            {
                while (*s && !space(*s))
                    write(1, s++, 1);
                write(1, " ", 1);
            }
        }
        if (len)
            write(1, first, len);
    }
    write(1, "\n", 1);
    return (0);
}
