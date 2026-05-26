/*
** EPITECH PROJECT, 2025
** fgr
** File description:
** rgrg
*/

#include "include/my.h"
#include <stdio.h>

static int the_sorter(int *tab, int incr, int size)
{
    int pos = incr;
    int i = incr + 1;

    for (; i < size; i++) {
        if (tab[i] < tab[pos])
            pos = i;
    }
    return pos;
}

void my_sort_int_array(int *tab, int size)
{
    int pos;
    int temp;

    for (int x = 0; x < size - 1; x++) {
        pos = the_sorter(tab, x, size);
        if (pos != x) {
            temp = tab[x];
            tab[x] = tab[pos];
            tab[pos] = temp;
        }
    }
}
 
