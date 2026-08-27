#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
void    ft_bzero(void *s, size_t n);
void *ft_calloc(size_t count,size_t size)
{
    if (count != 0 && size > ((size_t)-1) / count)
        return (NULL);
    void *field;

    field = malloc(count *size);
    if (!field)
        return (NULL);
    ft_bzero(field,count * size);
    return(field);
}

// int    main(void)
//     {
//         int    *arr;
//         int    i;

//         arr = (int *)ft_calloc(5, sizeof(int));
//         if (!arr)
//             return (1);
//         i = 0;
//         while (i < 5)
//         {
//             printf("arr[%d] = %d\n", i, arr[i]);
//             i++;
//         }
//         arr[0] = 42;
//         arr[1] = 100;
//         arr[2] = 200;
//         arr[3] = 300;
//         arr[4] = 999;
//         i = 0;
//         while (i < 5)
//         {
//             printf("arr[%d] = %d\n", i, arr[i]);
//             i++;
//         }
//         free(arr);
//         return (0);
//     }

int    main(void)
    {
        int        *arr;
        void    *p_zero;
        void    *p_over;
        int        i;

        arr = (int *)ft_calloc(4, sizeof(int));
        if (!arr)
            return (1);
        i = 0;
        while (i < 4)
        {
            printf("arr[%d]: %d\n", i, arr[i]);
            i++;
        }
        free(arr);

        p_zero = ft_calloc(0, 0);
        printf("p_zero (0, 0): %s\n", p_zero ? "OK (Non-NULL)" : "FAIL (NULL)");
        free(p_zero);

        p_over = ft_calloc(SIZE_MAX, 2);
        printf("p_over (Overflow): %s\n", p_over ? "FAIL" : "OK (NULL)");
        free(p_over);

        return (0);
    }
