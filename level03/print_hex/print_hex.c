#include <unistd.h>
static unsigned int to_int(char *s)
{
    unsigned int n = 0;
    while (*s >= '0' && *s <= '9')
        n = n * 10 + *s++ - '0';
    return (n);
}
static void hex(unsigned int n)
{
    char *digits = "0123456789abcdef";
    if (n >= 16)
        hex(n / 16);
    write(1, &digits[n % 16], 1);
}
int main(int argc, char **argv)
{
    if (argc == 2)
        hex(to_int(argv[1]));
    write(1, "\n", 1);
    return (0);
}
