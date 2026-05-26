/*
** EPITECH PROJECT, 2025
** libc
** File description:
** my_is_str.c
*/

#include "include/my.h"

static int is_alphanum(char c)
{
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')
        || (c >= '0' && c <= '9'))
        return 1;
    return 0;
}

int str_isalpha_num(char *str)
{
    int i = 0;

    if (str == NULL)
        return 1;
    while (str[i] != '\0') {
        if (!is_alphanum(str[i]))
            return 0;
        i++;
    }
    return 1;
}

int is_str_num(char *str)
{
    for (int i = 0; str[i]; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z' || str[i] >= 'a' && str[i] <= 'z')
            return 1;
    }
    return 0;
}
