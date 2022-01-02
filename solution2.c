/*
** EPITECH PROJECT, 2022
** SOLUTION 2
** File description:
** SOLUTION 2
*/
#include <stdio.h>
#include "include/my.h"
#include "include/bsq.h"
#include <stdlib.h>

int *solution2(int *side_xy, int i, int j)
{
    side_xy[1] = i;
    side_xy[2] = j;
    return side_xy;
}

int solution3(int *side_xy2, int *side_xy, int *lc, int *re_lc)
{
    if (side_xy2[0] < side_xy[0]) {
        side_xy2[0] = side_xy[0];
        side_xy2[1] = side_xy[1];
        side_xy2[2] = side_xy[2];
    }
    lc[0] = re_lc[0];
    lc[1] = re_lc[1];
}
