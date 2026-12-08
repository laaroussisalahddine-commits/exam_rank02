#include <unistd.h>
int main(int argc, char **argv)
{
    int i = 1;
    char *s;
    char c;
    if (argc == 1)
        write(1, "\n", 1);
    while (i < argc)
    {
        s = argv[i++];
        while (*s)
        {
            c = *s;
            if (c >= 'A' && c <= 'Z')
                c += 32;
            if ((s[1] == ' ' || s[1] == '\t' || s[1] == 0) && c >= 'a' && c <= 'z')
                c -= 32;
            write(1, &c, 1);
            s++;
        }
        write(1, "\n", 1);
    }
    return (0);
}
