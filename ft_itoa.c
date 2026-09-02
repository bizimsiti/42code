#include "libft.h"

char *ft_itoa(int n)
{
    char *str;
    size_t len;
    int number;
    int is_negative;
    if (n == 0)
        return (ft_strdup("0"));
    if(n == -2147483648)
        return (ft_strdup("-2147483648"));
    
    
    is_negative = 0;
    if(n < 0)
    {
        is_negative = 1;
        n = -n;
    }
    len = is_negative;
    number = n;
    while(number != 0)
    {
        number /= 10;
        len++;
    }
    str = (char *)malloc((len + 1)*sizeof(char));
    if(!str)
        return(NULL);
    
    str[len] = '\0';

    while(n > 0)
    {
        len--;
        str[len] = (n %10) + '0';
        n /=10;
    }
    if(is_negative)
        str[0] = '-';

    return(str);
}

int    main(void)
    {
        char    *s;

        s = ft_itoa(42);
        printf("42         : %s\n", s);
        free(s);

        s = ft_itoa(-1234);
        printf("-1234      : %s\n", s);
        free(s);

        s = ft_itoa(0);
        printf("0          : %s\n", s);
        free(s);

        s = ft_itoa(-2147483648);
        printf("INT_MIN    : %s\n", s);
        free(s);

        s = ft_itoa(2147483647);
        printf("INT_MAX    : %s\n", s);
        free(s);

        return (0);
    }
