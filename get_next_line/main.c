
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
int main()
{
    int fd = open("test.txt",O_RDWR,0644);
    int read_size;
    char line[104];
    read_size = read(fd,line,10);
    printf("%d\n",read_size);
    printf("%s",line);

}