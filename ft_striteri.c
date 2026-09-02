#include "libft.h"
void ft_striteri(char *s, void (*f)(unsigned int, char*))
{
    unsigned int i ;

    if(!s || !f)
        return ;
    i = 0;
    while(s[i]!= '\0')
    {
        f(i,&s[i]);
        i++;
    }
}

// void karakteriDegistir(unsigned int sayi, char *harf) {
    
//     if(sayi % 2 == 1)
//         *harf = ft_toupper(*harf);
    
// }
// int main()
// {
//     char str[] = "abcdefgh";
//     ft_striteri(str, karakteriDegistir);
//     printf("yenisi 1 : %s\n",str);
// }