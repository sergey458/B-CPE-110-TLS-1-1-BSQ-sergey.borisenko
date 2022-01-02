/*
** EPITECH PROJECT, 2021
** BootStrap Printf
** File description:
** BootStrap Printf
*/

#ifndef _BSPRINTF_H_
    #define _BSPRINTF_H_

int fs_open_file(char const *filepath);
int *fs_understand_return_of_read(int fd, char *buffer, int size);
void fs_cat_500_bytes(char const *filepath, int x);
int fs_print_first_line(char const *filepath);
char **make_array(int *lc, char *buffer);
int *solution(char **toodi, int *lc);
int *solution2(int *side_xy, int i, int j);
int solution3(int *side_xy2, int *side_xy, int *lc, int *re_lc);
#endif
