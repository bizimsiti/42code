#include <stdlib.h>
#include <stdio.h>

int ft_strlen(const char *str);
void *ft_memcpy(void *dest, const void *src,size_t n);

char *ft_strjoin(const char *s1, const char *s2)
{
    size_t s1_len;
    size_t s2_len;
    size_t total_len;
    char *new;

    if(!s1 || !s2)
        return (NULL);
    s1_len = ft_strlen(s1);
    s2_len = ft_strlen(s2);
    total_len = s1_len + s2_len;
    new = (char *)malloc((total_len+1)*sizeof(char));
    if(!new)
        return(NULL);
    ft_memcpy(new, s1, s1_len);
    ft_memcpy(new + s1_len, s2, s2_len + 1);
    return (new);
}
// int main()
// {
//     char *str1 = "42";
//     char *str2 = "_istanbul_turkiye";

//     char *new = ft_strjoin(str1,str2);

//     printf("new : %s\n",new);
//     free(new);
// }