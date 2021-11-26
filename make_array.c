/*
** EPITECH PROJECT, 2021
** MAKE ARRAY
** File description:
** MAKE ARRAY
*/
#include <stdio.h>
#include <stdlib.h>

char  **make_array(int *lc, char *buffer)
{
    int k = 0;
    int i = 0;
    char **toodi = malloc(sizeof(char *) * (lc[0] + 1));

    for (int l = 0; l < lc[0]; l++) {
        toodi[l] = malloc(sizeof(char) * (lc[1] + 1));
        for (int j = 0; j < lc[1]; j++) {
            toodi[l][j] = buffer[k];
            k++;
        }
        k++;
        toodi[l][lc[1]] = '\0';
    }
    return toodi;
}
