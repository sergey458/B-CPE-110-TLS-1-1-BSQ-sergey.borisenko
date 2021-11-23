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

void fs_understand_return_of_read(int fd, char *buffer, int size)
{
    int br = read(fd, buffer, size);

    if (br == - 1)
        my_putstr("read failed\n");
    if (br == 0)
        my_putstr("read has nothing more to read\n");
    if (br < size)
        my_putstr("read didn’t complete the entire buffer\n");
    if (br == size)
        my_putstr("read completed the entire buffer\n");
}
