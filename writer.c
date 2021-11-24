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

void fs_cat_500_bytes(char const *filepath, int x)
{
    int fd = fs_open_file(filepath);
    char buf[x];
    int bw;

    fs_understand_return_of_read(fd, buf, x);
    bw = write(1, buf, x);
    if (bw == - 1) {
        my_putstr("write failed\n");
    }
    if (bw != - 1) {
        my_putstr("write has nothing more to write\n");
    }
    close(fd);
}
