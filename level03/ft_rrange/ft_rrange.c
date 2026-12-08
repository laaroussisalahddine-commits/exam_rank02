#include <stdlib.h>

int     *ft_rrange(int start, int end)
{
    int    *res;
    int     i;
    int     len;

    if (start <= end)
        len = end - start;
    else
        len = start - end;
    res = (int *)malloc(sizeof(int) * (len + 1));
    if (!res)
        return (0);
    i = 0;
    while (i <= len)
    {
        if (start <= end)
            res[i] = end - i;
        else
            res[i] = end + i;
        i++;
    }
    return (res);
}
