#include "libft.h"
int ft_memcmp(const void *src1,const void *src2,size_t n)
{
    const unsigned char *s1;
    const unsigned char *s2;

    s1 = (unsigned char *)src1;
    s2 = (unsigned char *)src2;
    

    while(n--)
    {
        if(*s1 != *s2)
            return (*s1 - *s2);
        else
        {
            s1++;
            s2++;
        }
    }
    return(0);

}

// int main(void)
// {
//     const char *cp1 = "Ailgisayar";
//     const char *cp2 = "B";
//     int ret;

//     ret = ft_memcmp(cp1, cp2, 10);

//     if(ret<0) printf("cp1 bellek içeriği cp2 bellek içeriğinden küçüktür!\n");
//     else if(ret>0) printf("cp2 bellek içeriği cp1 bellek içeriğinden küçüktür!\n");
//     else printf("cp1 bellek içeriği cp2 bellek içeriğine eşittir!\n");

//     return 0;
// }