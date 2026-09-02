#include "libft.h"

static size_t count_word(const char *str,char c)
{
    size_t count;
    int word;

    count = 0;
    word = 0;
    while(*str != '\0')
    {
        if(*str != c && word == 0)
        {
            word = 1;
            count++;
        }
        else if(*str == c)
        {
            word = 0;
        }
        str++;
    }
    return (count);
}

static void	*free_all(char **tab, size_t i)
{
	while (i > 0)
	{
		i--;
		free(tab[i]);
	}
	free(tab);
	return (NULL);
}

char **ft_split(const char *s, char c)
{
    char **new;
    size_t total_words;
    size_t word_len;
    size_t i;

    if(!s)
        return(NULL);
    total_words = count_word(s,c);
    i=0;
    new = (char **)malloc((total_words + 1) * sizeof(char *));
    if(!new)
        return (NULL);

    while(*s != '\0')
    {
        while(*s == c)
            s++;
        if(*s == '\0')
            break;
        word_len = 0;
        while(s[word_len] != '\0' && s[word_len] != c)
            word_len++;
        new[i] = ft_substr(s,0,word_len);
        if (!new[i])
            return (free_all(new, i));
        i++;
        s+=word_len;
    }
    new[i] = NULL;
    return (new);
}

int    main(void)
    {
        char    **res;
        int        i;

        res = ft_split("-  selam-naber  ali ben- ", '-');
        if (!res)
            return (1);
        i = 0;
        while (res[i])
        {
            printf("res[%d] = %s\n", i, res[i]);
            free(res[i]);
            i++;
        }
         printf("res[%d] = %s (Adres: %p)\n", i, res[i], (void *)res[i]);
        free(res);
        return (0);
    }