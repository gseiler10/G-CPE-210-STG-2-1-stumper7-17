/*
** EPITECH PROJECT, 2025
** effez
** File description:
** dvrvr
*/

#include "include/my.h"
#include <stddef.h>

void my_identifier(char *str, int i, int *word)
{
    if (*word == 1) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] -= 32;
        }
        *word = 0;
    } else {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] += 32;
    }
}

char *my_strcapitalize(char *str)
{
    int word = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z') ||
            (str[i] >= '0' && str[i] <= '9')) {
            my_identifier(str, i, &word);
        } else
            word = 1;
    }
    return str;
}
