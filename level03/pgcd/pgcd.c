#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv)
{
    int a;
    int b;
    int r;
    if (argc == 3)
    {
        a = atoi(argv[1]);
        b = atoi(argv[2]);
        while (b)
        {
            r = a % b;
            a = b;
            b = r;
        }
        printf("%d", a);
    }
    printf("\n");
    return (0);
}
