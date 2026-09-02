#include "libft.h"
void ft_putnbr_fd(int n, int fd)
{
    if (n == -2147483648)
    {
        write(fd, "-2147483648", 11);
        return ;
    }
    if(n < 0)
    {
        ft_putchar_fd('-',fd);
        n = -n;
    }
    if(n >=10)
    {
        ft_putnbr_fd(n/10,fd);
    }
    ft_putchar_fd((n%10)+'0',fd);
}
// #include <fcntl.h>

//  int    main(void)
//     {
//         int fd;

//         fd = open("test.txt",O_WRONLY);
//         ft_putnbr_fd(42, fd);
//         ft_putchar_fd('\n', fd);

//         ft_putnbr_fd(-1234, 1);
//         ft_putchar_fd('\n', 1);

//         ft_putnbr_fd(0, 1);
//         ft_putchar_fd('\n', 1);

//         ft_putnbr_fd(-2147483648, 1);
//         ft_putchar_fd('\n', 1);

//         ft_putnbr_fd(2147483647, 1);
//         ft_putchar_fd('\n', 1);

//         return (0);
//     }