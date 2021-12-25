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

int get_side(char **toodi, int i, int j, int *lc)
{
    int ci = 0;
    int cj = 0;
    int side;
    if (toodi[i][j] == '.') {
        while (i < lc[0]) {
            i++;
            ci++;
        }
        while (j < lc[1]) {
            j++;
            cj++;
        }
        side = lower(ci, cj);
    }
    return side;
}

int compare(int side, int side2)
{
    if (side > side2)
        return side;
    if (side2 >= side)
        return side2;
}

int check_side(char **toodi, int i, int j, int *lc, int side)
{
    int lock = 0;

    //printf("%d %d %d\n", i, j, side);
    //printf("%c", '?');
    while (i < side) {
        //printf("%c", '!');
        while (j < side) {
            if (toodi[i][j] == 'o' && lock == 0) {
                if (i != j)
                    side = lower(i, j) + 1;
                if (i == j)
                    side = lower(i, j);
                lock = 1;
                printf("%d %d\n", i, j);
            }
            j++;
            //printf("%c", '#');
        }
        j = 0;
        i++;
    }
    i = 0;
    lock = 0;
    printf("true side : %d\n", side);
    printf("\n");
    return side;
}

int solution(char **toodi, int *lc)
{
    int i = 0;
    int j = 0;
    int side = 0;
    int side2 = 0;

    printf("\n");
    while (i < lc[0]) {
        while (j < lc[1]) {
            side = get_side(toodi, i, j, lc);
            printf("side : %d\n", side);
            side = check_side(toodi, i, j, lc, side);
            side2 = compare(side, side2);
            j++;
        }
        j = 0;
        i++;
    }
    return side2;
}
