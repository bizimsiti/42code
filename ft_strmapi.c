#include "libft.h"

char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
    size_t len;
    char *new;
    unsigned int i ;

    if(!s || !f)
        return (NULL);
    len = ft_strlen(s);
    new = malloc((len+1)*sizeof(char));
    if(!new)
        return(NULL);

    i = 0;
    while(s[i]!= '\0')
    {
        new[i] = f(i,s[i]);
        i++;
    }
    new[i] = '\0';
    return (new);
}
// char karakteriDegistir(unsigned int sayi, char harf) {
    
//     if(sayi % 2 == 1)
//         return (ft_toupper(harf));
//     return (harf);
// }
// int main()
// {
//     char *str = "abcdefgh";
//     char *result;
//      result = ft_strmapi(str, karakteriDegistir);
//     printf("yenisi : %s\n",result);
//     free(result);
// }