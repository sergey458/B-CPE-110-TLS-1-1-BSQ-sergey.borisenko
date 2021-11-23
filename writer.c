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

void fs_cat_500_bytes(char const *filepath)
{
    int fd = fs_open_file(filepath);
    char *buffer = "salut";
    int size = my_strlen(buffer);
    char buf[6806];

    fs_understand_return_of_read(fd, buf, 6806);
    int bw = write(1, buffer, my_strlen(buffer));
    if (bw == - 1) {
        my_putstr("write failed\n");
    }
    if (bw != - 1) {
        my_putstr("write has nothing more to write\n");
    }
    close(fd);
}

int main(void)
{
    fs_cat_500_bytes("map/map1.txt");
    return 0;
}
