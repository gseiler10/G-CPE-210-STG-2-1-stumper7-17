/*
** EPITECH PROJECT, 2025
** cdfg
** File description:
** rgth
*/

#include "include/my.h"

int my_str_islower(char const *str)
{
    if (!str)
        return 1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (!(str[i] >= 'a' && str[i] <= 'z'))
            return 0;
    }
    return 1;
}
