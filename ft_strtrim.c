#include "libft.h"

char *ft_strtrim(char const *s1, char const *set)
{
    size_t start;
    size_t end;
    if (!s1 || !set)
        return (NULL);
    
    start = 0;
    end = ft_strlen(s1);
    while(ft_strchr(set, s1[start]) != NULL && s1[start] != '\0')
        start++;
    while(end > start && ft_strchr(set, s1[end - 1]) != NULL)
        end--;
    return(ft_substr(s1,start,end - start));
}

int main(){
    char *s1 = "42 Istanbul   ";
    char *result = ft_strtrim(s1," ");
    printf("result :%s",result);
    printf("A\n");
    free(result);
    return (0);
}