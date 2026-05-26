/*
** EPITECH PROJECT, 2025
** dvbgnb
** File description:
** dvdbt
*/

#include "include/my.h"
#include <stddef.h>

static int is_alpha(char c)
{
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        return 1;
    return 0;
}

int my_str_isalpha(char const *str)
{
    int i = 0;

    if (str == NULL)
        return 1;
    while (str[i] != '\0') {
        if (!is_alpha(str[i]))
            return 0;
        i++;
    }
    return 1;
}
