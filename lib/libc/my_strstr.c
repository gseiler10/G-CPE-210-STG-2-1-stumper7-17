/*
** EPITECH PROJECT, 2025
** fvbf
** File description:
** fbbf
*/

#include "include/my.h"
#include <stddef.h>

char *my_strstr(char *str, char const *to_find)
{
    int i;
    int x;

    if (to_find[0] == '\0')
        return str;
    for (i = 0; str[i] != '\0'; i++) {
        for (x = 0; to_find[x] != '\0' && str[i + x] == to_find[x]; x++);
        if (to_find[x] == '\0')
            return &str[i];
    }
    return NULL;
}
