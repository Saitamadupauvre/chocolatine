/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** is_special_echo.c
*/

#include "my.h"

bool is_special_echo(all_t *all)
{
    if (my_strcmp(all->command[0], "echo") == 0 && all->command[1] != NULL &&
        my_strcmp(all->command[1], "$?") == 0 && all->command[2] == NULL) {
            mini_printf(1, "%d\n", all->end_code);
            return true;
    }
    return false;
}
