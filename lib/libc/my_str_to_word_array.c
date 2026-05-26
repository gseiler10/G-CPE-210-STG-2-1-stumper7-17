/*
** EPITECH PROJECT, 2025
** Piscine
** File description:
** my_str_to_word_array
*/

#include "include/my.h"
#include <stdlib.h>
#include <stddef.h>
#include <stdio.h>

static int is_delimiter(char c, const char *delims)
{
    if (c == '\0')
        return 1;
    for (int i = 0; delims[i] != '\0'; i++) {
        if (c == delims[i])
            return 1;
    }
    return 0;
}

static int count_word_len(const char *str, int i, const char *delims)
{
    int len = 0;

    while (str[i] && !is_delimiter(str[i], delims)) {
        len++;
        i++;
    }
    return len;
}

void div_count_words(const char *str, int *i, const char *delims)
{
    while (str[*i] && !is_delimiter(str[*i], delims))
        *i += 1;
}

static int count_words(const char *str, const char *delims)
{
    int count = 0;
    int i = 0;

    while (str[i]) {
        while (str[i] && is_delimiter(str[i], delims))
            i++;
        if (str[i]) {
            count++;
            div_count_words(str, &i, delims);
        }
    }
    return count;
}

char **divv(int *nb_words, const char *str, const char *delims)
{
    char **array;

    *nb_words = count_words(str, delims);
    array = malloc(sizeof(char *) * (*nb_words + 1));
    if (!array)
        return NULL;
    return array;
}

char *div_first_main(const char *str, int *i, const char *delims, int *len)
{
    char *string;

    while (str[*i] && is_delimiter(str[*i], delims))
        (*i)++;
    *len = count_word_len(str, *i, delims);
    string = malloc(sizeof(char) * (*len + 1));
    if (!string)
        return NULL;
    return string;
}

void div_second_main(char **array, int j, int *i, int *len)
{
    array[j][*len] = '\0';
    *i += *len;
}

char **my_str_to_word_array(const char *str, const char *delims)
{
    int nb_words = 0;
    char **array;
    int i = 0;
    int len = 0;

    if (!str || !delims)
        return NULL;
    array = divv(&nb_words, str, delims);
    if (!array)
        return NULL;
    for (int j = 0; j < nb_words; j++) {
        array[j] = div_first_main(str, &i, delims, &len);
        if (!array[j])
            return NULL;
        for (int z = 0; z < len; z++)
            array[j][z] = str[i + z];
        div_second_main(array, j, &i, &len);
    }
    array[nb_words] = NULL;
    return array;
}
