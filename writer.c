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

void display(char **toodi, int *lc)
{
    int i = 0;
    int j = 0;

    while(i < lc[0]) {
        while(j < lc[1]) {
            my_putchar(toodi[i][j]);
            j++;
        }
        my_putchar(10);
        j = 0;
        i++;
    }
}

void fs_cat_500_bytes(char const *filepath, int x)
{
    int fd = fs_open_file(filepath);
    char buffer[x];
    int bw;
    int *lc;
    char **map;
    int *ptr_side_xy;

    lc = fs_understand_return_of_read(fd, buffer, x);
    map = make_array(lc, buffer);
    //write(1, buffer, x);
    display(map, lc);
    ptr_side_xy = solution(map, lc);
    my_putstr("Le côté du plus grand carré est: ");
    my_put_nbr(ptr_side_xy[0]);
    my_putchar(10);
    my_putstr("Début du carré: i");
    my_put_nbr(ptr_side_xy[1]);
    my_putstr(" j");
    my_put_nbr(ptr_side_xy[2]);
    my_putchar(10);
    free(lc);
    free(map);
    free(ptr_side_xy);
    close(fd);
}
