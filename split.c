#include <stdlib.h>

int     ft_check_char(char str, char *charset)
{
        int     i;

        i = 0;
        while (charset[i])
        {
                if (str == charset[i])
                        return (1);
                i++;
        }
        return (0);
}

int     ft_calculate_size(char *str, char *charset)
{
        int             i;
        int             size;

        i = 0;
        size = 0;
        while (str[i + 1])
        {
                if (!ft_check_char(str[i], charset)
                        && ft_check_char(str[i + 1], charset))
                        size++;
                else if (ft_check_char(str[i], charset)
                        && ft_check_char(str[i + 1], charset))
                        i += 2;
                i++;
        }
        i = 0;
        while (str[i + 1])
                i++;
        if (!ft_check_char(str[i], charset))
                size++;
        return (size);
}

char    **ft_allocate(char *str, char *charset, int i, int j)
{
        int             count;
        int             size;
        char    **strs;

        count = 0;
        size = ft_calculate_size(str, charset);
        strs = malloc((size + 1) * sizeof(char *));
        while (str[i])
        {
                while (!ft_check_char(str[i], charset) && str[i])
                {
                        i++;
                        count++;
                }
                if (count)
                {
                        strs[j] = malloc(count * sizeof(char));
                        count = 0;
                        j++;
                }
                i++;
        }
        strs[j] = malloc(sizeof(char) * 1);
        return (strs);
}

void    ft_assign(char **strs, char *str, char *charset, int i)
{
        int     count;
        int     j;

        j = 0;
        count = 0;
        while (str[i])
        {
                while (!ft_check_char(str[i], charset) && str[i])
                {
                        strs[j][count] = str[i];
                        count++;
                        i++;
                }
                if (count)
                {
                        strs[j][count] = '\0';
                        count = 0;
                        j++;
                }
                i++;
        }
        strs[j] = 0;
}

char    **ft_split(char *str, char *charset)
{
        char    **strs;
        int             i;
        int             j;
        int             count;

        i = 0;
        j = 0;
        count = 0;
        strs = ft_allocate(str, charset, i, j);
        ft_assign(strs, str, charset, i);
        return (strs);
}
