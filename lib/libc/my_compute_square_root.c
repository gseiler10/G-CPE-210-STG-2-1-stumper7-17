/*
** EPITECH PROJECT, 2025
** my_compute_square_root.c
** File description:
** cptsque
*/

#include "include/my.h"

int my_compute_square_root(int nb)
{
    int i = 0;

    if (nb < 0)
        return 0;
    while (i * i < nb)
        i++;
    if (i * i == nb)
        return i;
    return 0;
}
