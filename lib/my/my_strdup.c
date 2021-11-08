/*
** EPITECH PROJECT, 2021
** task01
** File description:
** my_strdup
*/

#include <stdlib.h>

int my_strlen(char *str);

char *my_strdup(char *orig)
{
    char *cop;
    int l;

    l = my_strlen(orig);
    cop = malloc(sizeof(char) * (l + 1));
    for (int i = 0; i < l; i++) {
        cop[i] = orig[i];
    }
    return cop;
}
