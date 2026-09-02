#include "libft.h"
#include <stdio.h>
t_list *ft_lstnew(void *content)
{
    t_list *new_node;
    new_node = (t_list *)malloc(sizeof(t_list));
    if(!new_node)
        return (NULL);
    new_node ->content = content;
    new_node ->next = NULL;
    return(new_node);
}

//  int    main(void)
//     {
//         t_list    *vagon1;
//         t_list    *vagon2;
//         t_list    *vagon3;
//         t_list    *gecici;

//         vagon1 = ft_lstnew("1. Vagon");
//         vagon2 = ft_lstnew("2. Vagon");
//         vagon3 = ft_lstnew("3. Vagon");

//         vagon1->next = vagon2;
//         vagon2->next = vagon3;

//         gecici = vagon1;
//         while (gecici != NULL)
//         {
//             printf("[%s] -> ", (char *)gecici->content);
//             gecici = gecici->next;
//         }
//         printf("NULL\n");

//         free(vagon1);
//         free(vagon2);
//         free(vagon3);
//         return (0);
//     }