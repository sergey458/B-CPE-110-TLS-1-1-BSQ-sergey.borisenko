/*
** EPITECH PROJECT, 2021
** BootStrap Printf
** File description:
** BootStrap Printf
*/

#ifndef _BSPRINTF_H_
    #define _BSPRINTF_H_

int fs_open_file(char const *filepath);
void fs_understand_return_of_read(int fd, char *buffer, int size);
void fs_cat_500_bytes(char const *filepath, int x);
void fs_cat_x_bytes(char const *filepath, int x);
int fs_print_first_line(char const *filepath);
#endif
