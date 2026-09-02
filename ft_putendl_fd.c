#include "libft.h"
#include <fcntl.h>

void ft_putendl_fd(char *s, int fd)
{
    if (!s)
        return ;
    ft_putstr_fd(s, fd);
    ft_putchar_fd('\n', fd);
}


int main()
{
    int fd;
    fd = open("test.txt",O_WRONLY | O_CREAT,0644);
    ft_putendl_fd("selam", fd); // Ekrana 'A' basar!
    close(fd);
    return (0);
}