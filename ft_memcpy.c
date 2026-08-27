#include <stdio.h>
#include <string.h>

void *ft_memcpy(void *dest, const void *src,size_t n)
{
    size_t i;
    unsigned char *d;
    const unsigned char *s;
    //printf("*dest : %p\n",dest);
    //printf("*src : %p\n",src);

    if(!dest && !src)
    {
        return (NULL);
    }
    d = (unsigned char *)dest;
    s = (unsigned char *)src;

    //printf("*d : %p\n",d);
    //printf("*s : %p\n",s);
    i = 0;
    while(i<n)
    {
        //printf("*d[%ld] : %d\n",i,d[i]);
        d[i] = s[i];
        i++;
    }
    return (dest);
}

// int main()
// {
//     // char src[] = "hello";
//     // char dest[3] = "";

//     int a = 20;
//     int b = 10;
// printf("dest :%d\n",*(int *)ft_memcpy(&b,&a,sizeof(int)));
//     // memcpy(dest,src,3);
//     // dest[3] = '\0';
//     // printf("dest : %s\n",dest);
// }