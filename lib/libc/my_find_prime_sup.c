/*
** EPITECH PROJECT, 2025
** dd
** File description:
** dd
*/

#include "include/my.h"

int my_find_prime_sup(int nb)
{
    while (!my_is_prime(nb))
        nb++;
    return nb;
}
