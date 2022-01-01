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
    int i = 0;
    int j = 0;
    int k = 0;
    char **toodi = malloc(sizeof(char *) * (lc[0]));

    while(i < lc[0]) {
        toodi[i] = malloc(sizeof(char) * (lc[1]));
        while(j < lc[1]) {
            if (buffer[k] == 'o' || buffer[k] == '.') {
                toodi[i][j] = buffer[k];
                j++;
            }
            k++;
        }
        j = 0;
        i++;
    }
    return toodi;
}
