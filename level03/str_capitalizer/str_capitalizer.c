#include <unistd.h>
int main(int argc, char **argv)
{
    int i = 1;
    char *s;
    char c;
    int first;
    if (argc == 1)
        write(1, "\n", 1);
    while (i < argc)
    {
        s = argv[i++];
        first = 1;
        while (*s)
        {
            c = *s;
            if (c >= 'A' && c <= 'Z')
                c += 32;
            if (first && c >= 'a' && c <= 'z')
                c -= 32;
            write(1, &c, 1);
            first = (*s == ' ' || *s == '\t');
            s++;
        }
        write(1, "\n", 1);
    }
    return (0);
}
