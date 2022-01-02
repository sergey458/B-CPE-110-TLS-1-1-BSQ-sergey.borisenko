/*
** EPITECH PROJECT, 2021
** MAKE ARRAY
** File description:
** MAKE ARRAY
*/
#include <stdio.h>
#include <stdlib.h>

int make_array2(char **toodi, char *buffer, int *ij, int k)
{
    if (buffer[k] == 'o' || buffer[k] == '.') {
        toodi[ij[0]][ij[1]] = buffer[k];
        ij[1]++;
    }
    return ij[1];
}

char  **make_array(int *lc, char *buffer)
{
    int ij[2] = {0, 0};
    int k = 0;
    char **toodi = malloc(sizeof(char *) * (lc[0]));

    while (ij[0] < lc[0]) {
        toodi[ij[0]] = malloc(sizeof(char) * (lc[1]));
        while (ij[1] < lc[1]) {
            ij[1] = make_array2(toodi, buffer, ij, k);
            k++;
        }
        ij[1] = 0;
        ij[0]++;
    }
    return toodi;
}
