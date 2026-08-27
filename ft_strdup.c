#include <stdlib.h>
#include <stdio.h>

size_t    ft_strlen(const char *s);
void *ft_memcpy(void *dest, const void *src,size_t n);

char *ft_strdup(const char *str)
{
  size_t len;
  char *new;

  len = ft_strlen(str) + 1;
  new = (char *)malloc(len);

  if(!new)
     return (NULL);

  return ((char *)ft_memcpy(new, str, len));
}

// int    main(void)
//     {
//         const char    *orijinal = "42 Istanbul";
//         char        *kopya;
//         char        *bos_kopya;

//         // 1. TEST: Normal Klonlama
//         kopya = ft_strdup(orijinal);
//         if (!kopya)
//             return (1);

//         printf("Orijinal Metin   : %s (Adres: %p)\n", orijinal, (void *)orijinal);
//         printf("Klonlanan Metin  : %s (Adres: %p)\n\n", kopya, (void *)kopya);

//         // 2. TEST: Bağımsızlık Testi (Kopyayı değiştirdiğimizde orijinal değişmemeli!)
//         kopya[0] = 'X';
//         printf("Kopya değiştirildi: %s\n", kopya);
//         printf("Orijinal hâlâ aynı: %s\n\n", orijinal);

//         // 3. TEST: Boş String Klonlama ("")
//         bos_kopya = ft_strdup("");
//         printf("Boş String Testi  : \"%s\" (Uzunluk: %lu)\n", bos_kopya, ft_strlen(bos_kopya));

//         // Bellekleri serbest bırakıyoruz:
//         free(kopya);
//         free(bos_kopya);

//         return (0);
//     }