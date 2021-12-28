/*
** EPITECH PROJECT, 2021
** SOLUTION
** File description:
** SOLUTION
*/
#include <stdio.h>
#include "include/my.h"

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
    int side = lower(lc[0] - i, lc[1] - j);
    int re_j = j;
    int re_i = i;

    while (end == 0) {
        end = 1;
        while (i < lc[0]) {
            while (j < lc[1]) {
                if (toodi[i][j] == 'o') {
                    printf("rong: %d %d\n", i, j);
                    lc[0] = upper(i, j);
                    lc[1] = upper(i, j);
                    side = lower(lc[0] - re_i, lc[1] - re_j);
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
    return side;
}

int annomalie(char **toodi, int *lc, int i, int j)
{
    if (toodi[i][j] == '.')
        return 1;
    if (toodi[i][j] == 'o')
        return 0;
}

int solution(char **toodi, int *lc)
{
    int i = 0;
    int j = 0;
    int side;
    int side2 = 0;
    int onoff;
    int re_lc[2] = {lc[0], lc[1]};

    printf("\n");
    while (i < lc[0]) {
        while (j < lc[1]) {
            onoff = annomalie(toodi, lc, i, j);
            if (onoff == 1) {
                printf("i: %d j: %d\n", i, j);
                side = find_square(toodi, lc, i, j);
                side2 = upper(side, side2);
                lc[0] = re_lc[0];
                lc[1] = re_lc[1];
                printf("final side: %d\n", side);
                printf("final side2: %d\n\n", side2);
            }
            j++;
        }
        j = 0;
        i++;
    }
    return side2;
}
