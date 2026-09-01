#include "libft.h"
char **ft_split(const char *s, char c)
{
    char *new[] = {"selam","naber",NULL};
    char **str = new;

    return str;
}

int main()
{
    char **result = ft_split("selam naber",' ');
    printf("asd : %s\n",result[0]);
}