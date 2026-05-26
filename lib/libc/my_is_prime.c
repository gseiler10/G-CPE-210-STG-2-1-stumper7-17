/*
** EPITECH PROJECT, 2025
** hveu
** File description:
** gj,
*/

#include "include/my.h"

int my_is_prime(int nb)
{
    int i = 2;

    if (nb <= 1)
        return 0;
    while ((i * i) <= nb) {
        if (nb % i == 0)
            return 0;
        i++;
    }
    return 1;
}
