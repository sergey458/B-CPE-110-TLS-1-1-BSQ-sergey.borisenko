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

int display3(int *ij, int *ptr_side_xy, int booll)
{
    if (ij[0] < ptr_side_xy[1] + ptr_side_xy[0])
        if (ij[1] < ptr_side_xy[2] + ptr_side_xy[0]) {
            my_putchar(88);
            booll = 1;
        }
    return booll;
}

void display2(char **toodi, int *ij, int *ptr_side_xy, int booll)
{
    booll = 0;
    if (ij[0] >= ptr_side_xy[1] && ij[1] >= ptr_side_xy[2])
        booll = display3(ij, ptr_side_xy, booll);
    if (booll == 0)
        my_putchar(toodi[ij[0]][ij[1]]);
}

void display(char **toodi, int *lc, int *ptr_side_xy)
{
    int ij[2] = {0, 0};
    int booll = 0;

    while (ij[0] < lc[0]) {
        while (ij[1] < lc[1]) {
            display2(toodi, ij, ptr_side_xy, booll);
            ij[1]++;
        }
        my_putchar(10);
        ij[1] = 0;
        ij[0]++;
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
    ptr_side_xy = solution(map, lc);
    display(map, lc, ptr_side_xy);
    my_putchar(10);
    free(lc);
    free(map);
    free(ptr_side_xy);
    close(fd);
}
