/*
** EPITECH PROJECT, 2025
** libmy
** File description:
** my_strchr
*/

#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

char *my_strchr(const char *str, int c)
{
    char target = (char)c;

    for (; *str != '\0'; str++) {
        if (*str == target)
            return (char *)str;
    }
    if (target == '\0')
        return (char *)str;
    return NULL;
}
