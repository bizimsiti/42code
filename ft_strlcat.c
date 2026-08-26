int ft_strlcat(char *dest,const char *src,int size)
{
    int src_len;
    int dest_len;
    int src_index;
    int i;

    src_len = 0;
    while(src[src_len]!='\0')
    {
        src_len++;
    }
    dest_len = 0;
    while(dest[dest_len] != '\0')
    {
        dest_len++;
    }

    if(size<=dest_len)
    {
        return (size + src_len);
    }

    i = dest_len;
    src_index = 0;
    while(i<size-1 && src[src_index]!= '\0')
    {
        dest[i] = src[src_index];
        i++;
        src_index++;
    }
    dest[i] = '\0';

    return (dest_len+src_len);

}

#include <stdio.h>
int main()
{
    char dest[8] = "alimetin";
    char str[] = "naber";
    

    printf("ft_strlcat : %d\n",ft_strlcat(dest,str,3));
    printf("dest : %s\n",dest);
}