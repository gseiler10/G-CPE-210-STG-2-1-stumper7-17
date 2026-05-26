/*
** EPITECH PROJECT, 2025
** mylib
** File description:
** my_perror.c
*/

#include "include/my.h"
#include <unistd.h>

int my_perror(char *str)
{
    write(2, str, my_strlen(str));
    return 1;
}
