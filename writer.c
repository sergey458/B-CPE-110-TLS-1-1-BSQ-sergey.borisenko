/*
** EPITECH PROJECT, 2021
** WRITER
** File description:
** WRITER
*/
#include "include/my.h"
#include <unistd.h>
#include "include/bsq.h"
#include <stdio.h>
#include <stdlib.h>

void fs_cat_500_bytes(char const *filepath, int x)
{
    int fd = fs_open_file(filepath);
    char buffer[x];
    int bw;
    int *lc;
    char **map;

    lc = fs_understand_return_of_read(fd, buffer, x);
    map = make_array(lc, buffer);
    write(1, buffer, x);
    free(lc);
    free(map);
    close(fd);
}
