#include "list.h"
t_list *sort_list(t_list *lst, int (*cmp)(int, int))
{
    t_list *cur = lst;
    int tmp;
    while (cur && cur->next)
    {
        if (!cmp(cur->data, cur->next->data))
        {
            tmp = cur->data;
            cur->data = cur->next->data;
            cur->next->data = tmp;
            cur = lst;
        }
        else
            cur = cur->next;
    }
    return (lst);
}
