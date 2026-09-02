#include "libft.h"
#include <stdio.h>

void ft_lstadd_front(t_list **lst, t_list *new)
{
    if (!lst || !new)
        return ;
    new->next = *lst;
    *lst = new;
    printf("t_list : %p\n",*lst);
    printf("t_list : %p\n",new);
}

// int main()
// {
//     t_list *list;
//     t_list *new;

//     new = (t_list *)malloc(sizeof(t_list));
//     new->content = "selam";
//     new->next = NULL;
//     ft_lstadd_front(&list,new);
//     printf("Listenin Basi: %s\n", (char *)list->content);
//     free(list);
// }