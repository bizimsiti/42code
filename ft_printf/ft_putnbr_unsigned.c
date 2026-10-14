#include <unistd.h>
void ft_putnbr_unsigned(unsigned int n)
{
    char c;
    if(n>=10)
    {
        ft_putnbr_unsigned(n/10);
    }
    c = '0'+(n%10);
    write(1,&c,1);
}