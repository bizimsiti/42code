#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
    size_t src_len;
    size_t i;

    src_len = 0;
    while(src[src_len]!='\0')
    {
        src_len++;
    }
    if(size == 0)
        return (src_len);
    i = 0;
    while(i<size-1 && src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return (src_len);
}
// #include <stdio.h>
// int main()
// {
//     char str[]="merhabaaa";
//     char dest[10]="ali";
//     ft_strlcpy(dest+3,str,sizeof(dest));

//     printf("dest : %s\n",dest);
// }