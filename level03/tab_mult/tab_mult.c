#include <unistd.h>
static void putnbr(long n)
{
    char c;
    if (n >= 10)
        putnbr(n / 10);
    c = n % 10 + '0';
    write(1, &c, 1);
}
static int to_int(char *s)
{
    int n = 0;
    while (*s >= '0' && *s <= '9')
        n = n * 10 + *s++ - '0';
    return (n);
}
int main(int argc, char **argv)
{
    int i = 1;
    int n;
    if (argc == 2)
    {
        n = to_int(argv[1]);
        while (i <= 9)
        {
            putnbr(i);
            write(1, " x ", 3);
            putnbr(n);
            write(1, " = ", 3);
            putnbr((long)i * n);
            write(1, "\n", 1);
            i++;
        }
    }
    else
        write(1, "\n", 1);
    return (0);
}
