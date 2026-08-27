#include "libft.h"

int ft_atoi(const char *str)
{
    int sign;
    int result;
    result = 0;
    sign = 1;
    while(*str == '\t' ||*str == '\n'||*str == '\v'||*str == '\f'||*str == '\r'||*str == ' ')
        str++;
    if(*str == '-' || *str == '+')
    {
        if(*str == '-')
            sign = -1;
        str++;
    }
    while (*str >= '0' && *str <= '9')
    {
        result = (result * 10) + (*str - '0');
        str++;
    }
    return (result * sign);
}


// int	main(void)
// {
// 	printf("=== 42 ATOI TUZAK EDGE CASE TESTLERİ ===\n\n");

// 	// 1. INT_MAX ve INT_MIN Sınırları
// 	printf("1. INT_MAX (\"2147483647\")          -> ft: %d | orj: %d\n", ft_atoi("2147483647"), atoi("2147483647"));
// 	printf("2. INT_MIN (\"-2147483648\")         -> ft: %d | orj: %d\n", ft_atoi("-2147483648"), atoi("-2147483648"));

// 	// 2. Çoklu İşaretler (Yan Yana İşaret Gelirse 0 Dönmeli!)
// 	printf("3. Çoklu Eksi (\"--42\")             -> ft: %d | orj: %d\n", ft_atoi("--42"), atoi("--42"));
// 	printf("4. Çoklu Artı (\"++42\")             -> ft: %d | orj: %d\n", ft_atoi("++42"), atoi("++42"));
// 	printf("5. Eksi-Artı Karışık (\"+-42\")       -> ft: %d | orj: %d\n", ft_atoi("+-42"), atoi("+-42"));

// 	// 3. Sadece İşaret Var, Sayı Yoksa
// 	printf("6. Sadece Artı (\"+\")                -> ft: %d | orj: %d\n", ft_atoi("+"), atoi("+"));
// 	printf("7. Sadece Eksi (\"-\")                -> ft: %d | orj: %d\n", ft_atoi("-"), atoi("-"));

// 	// 4. İşaret ile Sayı Arasında Boşluk Varsa (Geçersizdir, 0 Dönmeli!)
// 	printf("8. İşaretten Sonra Boşluk (\"+ 42\") -> ft: %d | orj: %d\n", ft_atoi("+ 42"), atoi("+ 42"));

// 	// 5. Başta Bir Sürü Sıfır Varsa
// 	printf("9. Öncü Sıfırlar (\"0000042\")        -> ft: %d | orj: %d\n", ft_atoi("0000042"), atoi("0000042"));

// 	// 6. Boş String veya Sadece Boşluklar
// 	printf("10. Boş String (\"\")                 -> ft: %d | orj: %d\n", ft_atoi(""), atoi(""));

// 	return (0);
// }