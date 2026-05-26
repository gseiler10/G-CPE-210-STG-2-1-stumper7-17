/*
** EPITECH PROJECT, 2025
** vvvf
** File description:
** vzz
*/

#include "include/my.h"

int my_str_isupper(char const *str)
{
    if (!str)
        return 1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (!(str[i] >= 'A' && str[i] <= 'Z'))
            return 0;
    }
    return 1;
}
