#include <stdio.h>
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
    res = (int *)malloc(sizeof(int) * len);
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

int main(void)
{
    int *arr = ft_rrange(-2, -2);
    int i = 0;
    int size;

    while (i < 5)
    {
        printf("%d ", arr[i]);
        i++;
    }
    free(arr);
    return (0);
}