#include "libft.h"
#include <stdio.h>
void ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list *temp;
    if(!lst || !new)
        return;
    temp = *lst;
    while(temp->next !=NULL)
    {
        temp = temp->next;
    }
    temp->next = new;
    
}

// int main()
// {
//     t_list *result;
//     t_list *list1 = ft_lstnew("1. list");
//     t_list *list2 = ft_lstnew("2. list");
//     t_list *list3 = ft_lstnew("3. list");
//     t_list *new_list = ft_lstnew("4. list");
//     list1->next = list2;
//     list2->next = list3;
//     list3->content = "son eleman";
//     new_list->content = "new eleman";
//     result = ft_lstlast(list1);
//     printf("result : %s\n",(char *)result->content);
//     ft_lstadd_back(&list1,new_list);
//     result = ft_lstlast(list1);

//     printf("result : %s\n",(char *)result->content);
//     free(list1);
//     free(list2);
//     free(list3);
//     free(new_list);
// }