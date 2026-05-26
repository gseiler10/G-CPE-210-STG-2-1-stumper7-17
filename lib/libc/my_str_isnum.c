/*
** EPITECH PROJECT, 2025
** ffgbdf
** File description:
** dgrdrdrg
*/

#include "include/my.h"
#include <stddef.h>

static int is_num(char c)
{
    if (c >= '0' && c <= '9')
        return 1;
    return 0;
}

int my_str_isnum(char const *str)
{
    int i = 0;

    if (str == NULL)
        return 1;
    while (str[i] != '\0') {
        if (!is_num(str[i]))
            return 0;
        i++;
    }
    return 1;
}
