#include "ft_printf.h"                                                                                                                                         
    #include <stdio.h>                                                                                                
                                                                                                                                                                   
    int    main(void)                                                                                                                                                
    {                                                                                                                                                              
        
                                                                                                                                                                   
        // Karakter ve String testi
        ft_printf("Benim printf: %c - %s\n", 'A', "Merhaba 42");
        printf("Orijin printf: %c - %s\n", 'A', "Merhaba 42");
                                                                                                                                                                   
        // Sayı ve Hex testi
        ft_printf("Benim printf: %d - %x - %%\n", 42, 255);
                                                                                                                                                                         
        printf("toplam sayı : %d",printf("Orijin printf: %d - %x - %%\n", 42, 255),12);
        return (0);
    }
