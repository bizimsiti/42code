
#include "libft.h"
int ft_strncmp(const char *s1,const char *s2,size_t n)
{
    size_t i;

    i = 0;
    while(i<n && s1[i] !='\0' && s1[i] == s2[i])
        i++;
    if(i == n)
        return (0);
    return((unsigned char)s1[i] - (unsigned char)s2[i]);
}


// int    main(void)
// {
//     char    s1[] = "merhabaa";
//     char    s2[] = "merhabaz";

//     if (strncmp(s1, s2, 4) == 0)
//         printf("İlk 4 harf tamamen aynı!\n");

//     int fark = ft_strncmp(s1, s2, 8);
//     printf("5 harf farkı: %d\n", fark);
//     return (0);
// }