#include "libft.h"

void *ft_memset(void *dest,int c,size_t n)
{
    unsigned char *d;
    unsigned char a;
    size_t i;

     d = (unsigned char *)dest;
     a = (unsigned char )c;
    

     i = 0;
     while(i<n)
     {
        d[i] = a;
        i++;
     }

     return (dest);
}

// int main(void)
// {
//     char cdizi[] = "Bilgisayar";

//     printf("cdizi bellek içeriği: %s\n", cdizi);

//     ft_memset(cdizi,'*',5);
//     printf("cdizi bellek içeriği: %s", cdizi);

//     return 0;
// }
