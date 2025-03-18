/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** my_putstr.c
*/

#include "my.h"

void my_putstr(char *str, int fd)
{
    for (int i = 0; str[i] != '\0'; i++)
        write(fd, &str[i], 1);
}
