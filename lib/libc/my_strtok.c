/*
** EPITECH PROJECT, 2025
** Organized
** File description:
** my_strtok.c
*/

#include "include/my.h"
#include <string.h>

static int my_limiter(char c, const char *delim)
{
    for (int i = 0; delim[i] != '\0'; i++) {
        if (c == delim[i])
            return 1;
    }
    return 0;
}

char *my_strtok(char *s, const char *delim)
{
    char *input = NULL;
    char *token;

    if (s != NULL)
        input = s;
    if (input == NULL || *input == '\0')
        return NULL;
    while (*input != '\0' && my_limiter(*input, delim))
        input++;
    if (*input == '\0')
        return NULL;
    token = input;
    while (*input != '\0' && !my_limiter(*input, delim))
        input++;
    if (*input != '\0') {
        *input = '\0';
        input++;
    }
    return token;
}
