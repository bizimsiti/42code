#include "libft.h"
#include <fcntl.h>
void ft_putstr_fd(char *s, int fd)
{
    int i;
    if(!s)
        return;

    i = 0;
    while(s[i]!= '\0')
    {
        write(fd,&s[i],1);
        i++;
    }
}

// int main()
// {
//     int fd;
//     fd = open("test.txt",O_WRONLY | O_CREAT,0644);
//     ft_putstr_fd("selam", fd); // Ekrana 'A' basar!
//     close(fd);
//     return (0);
// }