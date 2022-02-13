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

int fs_print_first_line(char const *filepath)
{
    struct stat sb;
    int x;

    if (stat(filepath, &sb) == -1) {
        return 84;
    }
    x = sb.st_size;
    fs_cat_500_bytes(filepath, x);
    return 0;
}

int main(int ac, char **av)
{
    int exit = 0;

    if (ac == 2)
        fs_print_first_line(av[1]);
    return exit;
}
