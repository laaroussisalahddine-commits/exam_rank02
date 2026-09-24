#include <stdlib.h>

int ft_strlen(char *s)
{
    int i;
    i = 0;
    while(s[i])
        i++;
    return(i);
}

char    *ft_strdup(char *src)
{
    int i;
    char *copy;
    int len;
    
    len = ft_strlen(src);
    copy = (char *)malloc(len + 1);

    if(!copy)
        return(NULL);
    i = 0;
    while(src[i])
    {
        copy[i] = src[i];
        i++;
    }
    copy[i] = 0;
    return(copy);
}

