#include "libft.h"

char *ft_strchr(const char *src, int c)
{
    const unsigned char *s;
    unsigned char a;
    int i;

    s = (unsigned char *)src;
    a = (unsigned char)c;
    i = 0;
    while(s[i] != '\0')
    {
        if(s[i] == a)
            return ((char *)&s[i]);
        i++;
    }
    if (s[i] == a)
        return ((char *)&s[i]);
    return (NULL);
}

// int main(void)
// {
//     const char cdizi[] = "Bilgisayar";
//     char *ret;

//     ret = ft_strchr(cdizi, 'c');

//     printf("Bulunan karakterden itibaren dizi içeriği: %s\n", ret);

//     return 0;
// }