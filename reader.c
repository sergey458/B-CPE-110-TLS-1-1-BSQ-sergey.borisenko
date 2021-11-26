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
    int i = 0;
    int lds = 1;
    int c = 0;
    int *lc;

    lc = malloc(sizeof(int) * 2);
    while (i < size) {
        if (buffer[i] == '\n')
            lds++;
        i++;
    }
    i = i - (lds - 1);
    c = i / lds;
    lc[0] = lds;
    lc[1] = c;
    return lc;
}
