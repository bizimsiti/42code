#include "libft.h"

char *ft_strrchr(const char *src,int c)
{
    const unsigned char *s;
    unsigned char a;
    int i;

    int src_len;
    src_len = 0;
    a = (unsigned char)c;
    s = (unsigned char *)src;
    while(s[src_len] !='\0')
        src_len++;
    i = src_len;
    while(i>=0)
    {
        if(s[i]==a)
        {
            return ((char *)&s[i]);
        }
        i--;
    }
    return (NULL);
    
}

// int main(void)
// {
//     const char cdizi[] = "bonjour_42_istanbul";
//     char *ret;

//     ret = ft_strrchr(cdizi, '_');

//     printf("Bulunan karakterden itibaren dizi içeriği: %s\n", ret);

//     return 0;
// }