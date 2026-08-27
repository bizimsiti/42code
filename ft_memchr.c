
#include "libft.h"

void *ft_memchr(const void *src,int c,size_t n)
{
    const unsigned char *s;
    unsigned char a;
    size_t i;

    s = (unsigned char *)src;
    a = (unsigned char)c;

    i = 0;
    while(i<n)
    {
        if(s[i]==a)
            return((void *)&s[i]);
        i++;
    }
    return (NULL);
}

// int main(void)
// {
//     const char *cp = "Bilgisayar";
//     const char cd = 'B';

//     printf("%c karakterinin bellek adresi: %p\n", cd, ft_memchr(cp, cd, strlen(cp)));

//     return 0;
// }