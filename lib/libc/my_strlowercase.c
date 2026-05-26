/*
** EPITECH PROJECT, 2025
** dgthgjh
** File description:
** zadergt
*/

#include "include/my.h"
#include <stddef.h>

char *my_strlowcase(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;
    }
    return str;
}
