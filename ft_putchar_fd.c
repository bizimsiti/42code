#include "libft.h"
#include <fcntl.h>
void ft_putchar_fd(char c, int fd)
{
    write(fd,&c,1);
}

// int main()
// {
//     int fd;
//     fd = open("test.txt",O_WRONLY | O_CREAT);
//     ft_putchar_fd('A', fd); // Ekrana 'A' basar!
//     ft_putchar_fd('\n', fd);
//     close(fd);
//     return (0);
// }