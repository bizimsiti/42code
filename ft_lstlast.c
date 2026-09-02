#include "libft.h"
#include <stdio.h>

t_list *ft_lstlast(t_list *lst)
{
    if(!lst)
        return(NULL);

    while(lst->next !=NULL)
    {
        lst = lst->next;
    }
    return (lst);
}

// int main()
// {
//     t_list *result;
//     t_list *list1 = ft_lstnew("1. list");
//     t_list *list2 = ft_lstnew("2. list");
//     t_list *list3 = ft_lstnew("3. list");
//     list1->next = list2;
//     list2->next = list3;
//     list3->content = "son eleman";
//     result = ft_lstlast(list1);
//     printf("result : %s\n",(char *)result->content);
//     free(list1);
//     free(list2);
//     free(list3);

// }