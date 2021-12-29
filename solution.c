/*
** EPITECH PROJECT, 2021
** SOLUTION
** File description:
** SOLUTION
*/
#include <stdio.h>
#include "include/my.h"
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
    int end = 0;
    int side_xy = lower(lc[0] - i, lc[1] - j);
    int re_j = j;
    int re_i = i;

    while (end == 0) {
        end = 1;
        while (i < lc[0]) {
            while (j < lc[1]) {
                if (toodi[i][j] == 'o') {
                    lc[0] = upper(i, j);
                    lc[1] = upper(i, j);
                    side_xy = lower(lc[0] - re_i, lc[1] - re_j);
                    end = 0;
                }
                j++;
            }
            j = re_j;
            i++;
        }
        i = re_i;
        j = re_j;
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
    int i = 1;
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
                side_xy[1] = i;
                side_xy[2] = j;
                if (side_xy2[0] < side_xy[0]) {
                    side_xy2[0] = side_xy[0];
                    side_xy2[1] = side_xy[1];
                    side_xy2[2] = side_xy[2];
                }
                lc[0] = re_lc[0];
                lc[1] = re_lc[1];
            }
            j++;
        }
        j = 0;
        i++;
    }
    return side_xy2;
}
