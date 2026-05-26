/*
** EPITECH PROJECT, 2025
** mylib
** File description:
** my_free_array.c
*/

#include "include/my.h"
#include <stdlib.h>

void my_free(void *ptr)
{
    void **adress = ptr;

    if (!adress)
        return;
    if (*adress)
        free(*adress);
    *adress = NULL;
}

void my_free_array(char **array)
{
    for (int i = 0; array[i]; i++)
        my_free(array[i]);
    my_free(array);
}
