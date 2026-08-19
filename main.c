#include <stdio.h>
#include <string.h>

int main()
{
    char *str = "ali";
    char src[10] ="";
    src[0] = str[0]; 
    printf("str : %s\n",str);
    printf("src : %s\n",src);
    printf("str char : %c\n",str[0]);
    printf("str a iki öteleme c : %c\n",str[0]+2);

    // int sayi = 20;
    
    // char *yazi = (char *)sayi;

    // printf("cast edildi : %s",yazi);
    // int a = 20;
    // int b = 10;

    char c[] = "ali";
    char d[10]= "veli";
    memcpy(d,c,sizeof(c));

    printf("d : %s",d);

}