
#include <strings.h>
#include <stdio.h>
void ft_bzero(void *src,size_t n)
{
    unsigned char *s;
    size_t i;

    s = (unsigned char *)src;
    i = 0;
    while(i<n)
    {
        s[i] = 0;
        i++;
    }
}

//   int    main(void)
//     {
//         char    str[] = "ali";
//         for (int i = 0; i < 4; i++)
//         {
//             printf("str[%d] = %d\n", i, str[i]);                                                      
//         }
//         printf("----------\n");
//         ft_bzero(str, sizeof(str));
//         for (int i = 0; i < 4; i++)
//         {
//             printf("str[%d] = %d\n", i, str[i]);                                                      
//         }

//         return (0);
//     }
