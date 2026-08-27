#include <stdio.h>

char *ft_strnstr(const char *src1, const char *src2,size_t len)
{
   while(*src1 != '\0' && len >0)
   {
    const char *s1 = src1;
    const char *s2 = src2;
    
    size_t i = len;
    while(*s2 != '\0' && i > 0 && *s1 == *s2)
    {
        s1++;
        s2++;
        i--;
    }
    if(*s2 == '\0')
        return ((char *)src1);
    src1++;
    len--;
   }
   return (NULL);
}


    // Fonksiyonunun prototipi:
    char    *ft_strnstr(const char *big, const char *little, size_t len);

    int    main(void)
    {
        const char    *big = "42_istanbul_turkiye";
        char        *res;

        printf("Ana Metin: %s\n\n", big);

        // 1. TEST: Normal Başarılı Arama (len = 15)
        res = ft_strnstr(big, "istanbul", 15);
        printf("1. Test ('istanbul' ara, len=15): %s\n", res ? res : "NULL");

        // 2. TEST: Kelime Var Ama 'len' Sınırına Sığmıyor (len = 8)
        // 'istanbul' kelimesi 11. indekste bitiyor, len=8 olunca bulamamalı!
        res = ft_strnstr(big, "istanbul", 8);
        printf("2. Test ('istanbul' ara, len=8) : %s\n", res ? res : "NULL");

        // 3. TEST: Kelime Hiç Yok ('ankara')
        res = ft_strnstr(big, "ankara", 15);
        printf("3. Test ('ankara' ara, len=15)  : %s\n", res ? res : "NULL");

        // 4. TEST: Boş Kelime Arama ("")
        res = ft_strnstr(big, "", 15);
        printf("4. Test ('' boş ara, len=15)    : %s\n", res ? res : "NULL");

        return (0);
    }