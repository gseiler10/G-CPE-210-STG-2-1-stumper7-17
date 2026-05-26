/*
** EPITECH PROJECT, 2025
** sfgye
** File description:
** rebtr
*/

#include "include/my.h"
#include <stdlib.h>
#include <stddef.h>

char *my_strdup(char const *src)
{
    char *cp = NULL;
    int x;
    int len;

    for (len = 0; src[len] != '\0'; len++);
    cp = malloc(sizeof(char) + len);
    if (!cp)
        return NULL;
    for (x = 0; x < len; x++) {
        cp[x] = src[x];
    }
    cp[len] = '\0';
    return cp;
}
