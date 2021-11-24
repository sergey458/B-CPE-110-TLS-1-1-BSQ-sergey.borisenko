/*
** EPITECH PROJECT, 2021
** display_x
** File description:
** display_x
*/
#include "include/bsq.h"
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <time.h>
#include <sys/stat.h>

void fs_cat_x_bytes(char const *filepath, int x)
{
    fs_cat_500_bytes(filepath, x);
}

int fs_print_first_line(char const *filepath)
{
    struct stat sb;
    int x;

    if (stat(filepath, &sb) == -1) {
        perror("stat");
        return 84;
    }
    x = sb.st_size;
    fs_cat_x_bytes(filepath, x);
    return 0;
}

int main(void)
{
    fs_print_first_line("map/map1.txt");
    return 0;
}
