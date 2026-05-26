/*
** EPITECH PROJECT, 2025
** libmy
** File description:
** int to str
*/

#include "include/my.h"
#include <stdlib.h>

static long when_zero(long n, char *str, int *i, int *is_negative)
{
    if (n == 0) {
        str[*i] = '0';
        *i = *i + 1;
        str[*i] = '\0';
        return 0;
    }
    if (n < 0) {
        *is_negative = 1;
        return -n;
    }
    return n;
}

static void my_fstr(long nb, char *str, int *i, int is_negative)
{
    while (nb != 0) {
        str[*i] = (nb % 10) + '0';
        *i = *i + 1;
        nb /= 10;
    }
    if (is_negative) {
        str[*i] = '-';
        *i = *i + 1;
    }
    str[*i] = '\0';
}

char *my_int_to_str(int n)
{
    char *str = malloc(sizeof(char) * 12);
    int i = 0;
    int is_negative = 0;
    long nb = n;

    if (str == NULL)
        return NULL;
    nb = when_zero(nb, str, &i, &is_negative);
    if (nb == 0 && n == 0) {
        return str;
    }
    my_fstr(nb, str, &i, is_negative);
    return my_revstr(str);
}
