/*
** EPITECH PROJECT, 2021
** SOLUTION
** File description:
** SOLUTION
*/
#include <stdio.h>
#include "include/my.h"
#include "include/bsq.h"
#include <stdlib.h>

int lower(int i, int j)
{
    if (i - j > 0)
        return j;
    if (j - i > 0)
        return i;
    if (i - j == 0)
        return i;
}

int upper(int i, int j)
{
    if (i - j > 0)
        return i;
    if (j - i > 0)
        return j;
    if (i - j == 0)
        return i;
}

int find_square(char **toodi, int *lc, int i, int j)
{
    int side_xy = lower(lc[0] - i, lc[1] - j);
    int r_ij_end[3] = {i, j, 0};

    while (r_ij_end[2] == 0) {
        r_ij_end[2] = 1;
        while (i < lc[0]) {
            while (j < lc[1]) {
                if (toodi[i][j] == 'o') {
                    lc[0] = upper(i, j);
                    lc[1] = upper(i, j);
                    side_xy = lower(lc[0] - r_ij_end[0], lc[1] - r_ij_end[1]);
                    r_ij_end[2] = 0;
                }
                j++;
            }
            j = r_ij_end[1];
            i++;
        }
        i = r_ij_end[0];
        j = r_ij_end[1];
    }
    return side_xy;
}

int annomalie(char **toodi, int *lc, int i, int j)
{
    if (toodi[i][j] == '.')
        return 1;
    if (toodi[i][j] == 'o')
        return 0;
}

int *solution(char **toodi, int *lc)
{
    int i = 0;
    int j = 0;
    int side_xy[3] = {0, 0, 0};
    int *side_xy2 = malloc(sizeof(int) * 3);
    int onoff;
    int re_lc[2] = {lc[0], lc[1]};

    while (i < lc[0]) {
        while (j < lc[1]) {
            onoff = annomalie(toodi, lc, i, j);
            if (onoff == 1) {
                side_xy[0] = find_square(toodi, lc, i, j);
                solution2(side_xy, i, j);
                solution3(side_xy2, side_xy, lc, re_lc);
            }
            j++;
        }
        j = 0;
        i++;
    }
    return side_xy2;
}
