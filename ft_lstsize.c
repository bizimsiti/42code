#include "libft.h"
#include <stdio.h>

unsigned int ft_lstsize(t_list *lst)
{
    unsigned int size;
    t_list *temp;
    temp = lst;
    size = 0;
    while(temp !=NULL)
    {
        size++;
        temp = temp->next;
    }
    return (size);
}

// int main()
// {
//     unsigned int result;
//     t_list *list1 = ft_lstnew("1. list");
//     t_list *list2 = ft_lstnew("2. list");
//     t_list *list3 = ft_lstnew("3. list");
//     list1->next = list2;
//     list2->next = list3;
//     result = ft_lstsize(list1);
//     printf("size : %d\n",result);
//     free(list1);
//     free(list2);
//     free(list3);

// }