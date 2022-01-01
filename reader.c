/*
** EPITECH PROJECT, 2021
** READER
** File description:
** READER
*/
#include "include/my.h"
#include <unistd.h>
#include "include/bsq.h"
#include <stdio.h>
#include <stdlib.h>

int *fs_understand_return_of_read(int fd, char *buffer, int size)
{
    int br = read(fd, buffer, size);
    int sum = 0;
    int backtoo = 0;
    int *lc;
    int first = 0;
    int chiffres = 0;

    lc = malloc(sizeof(int) * 2);
    while (sum < size) {
        if (buffer[sum] == '\n')
            backtoo++;
        if (buffer[sum] == '\n')
            first = 1;
        if (first == 0)
            chiffres++;
        sum++;
    }
    lc[0] = backtoo - 1;
    lc[1] = (sum - (chiffres + 1) - lc[0]) / lc[0];
    return lc;
}
