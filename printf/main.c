#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>

int	main(void)
{
	int		x = 42;
	char	*null_s = NULL;
	void	*null_p = NULL;
	int		r1;
	int		r2;

	r1 = printf("ORJ: c=[%c] s=[%s][%s][%s] p=[%p][%p]\n",'A', "42", "", null_s, &x, null_p);
	r2 = ft_printf("FT : c=[%c] s=[%s][%s][%s] p=[%p][%p]\n",'A', "42", "", null_s, &x, null_p);
	printf("ret: %d / %d\n\n", r1, r2);

	r1 = printf("ORJ: d=[%d][%d][%d] i=[%i] u=[%u][%u]\n",0, INT_MIN, INT_MAX, -42, 0, UINT_MAX);
	r2 = ft_printf("FT : d=[%d][%d][%d] i=[%i] u=[%u][%u]\n",0, INT_MIN, INT_MAX, -42, 0, UINT_MAX);
	printf("ret: %d / %d\n\n", r1, r2);

	r1 = printf("ORJ: x=[%x][%x] X=[%X][%X] pct=[%%]\n",0, 255, 255, UINT_MAX);
	r2 = ft_printf("FT : x=[%x][%x] X=[%X][%X] pct=[%%]\n",0, 255, 255, UINT_MAX);
	printf("ret: %d / %d\n\n", r1, r2);

	printf("NULL fmt ret -> ft:%d\n", ft_printf(NULL));

     char *str="alinaber";
    int sayi = 42;
    printf("%%\n");
     ft_printf("%p\n",&str);
    ft_printf("%b\n",sayi);
    ft_printf("%r\n",str);

	return (0);
}
