#include <stdio.h>
#include <stdlib.h>
void *ft_memcpy(void *dest, const void *src,size_t n);
int ft_strlen(const char *str);
char *ft_strdup(const char *str);
char *ft_substr(const char *str,unsigned int pos,size_t len)
{
    if(!str)
        return (NULL);

    char *new;
    size_t str_len;

    str_len = ft_strlen(str);
    if(pos > str_len)
        return (ft_strdup(""));
    if(len > str_len)
        len = str_len - pos;
    
    new = (char *)malloc((len +1)*sizeof(char));
    if(!new)
        return (NULL);
    new = ft_memcpy(new,str + pos,len);
    new[len] = '\0';
    return(new);
}

int main()
{
    char *str = "42_istanbul_turkiye";
    char *new = ft_substr(str,6,50);

    printf("new : %s\n",new);
    free(new);
}