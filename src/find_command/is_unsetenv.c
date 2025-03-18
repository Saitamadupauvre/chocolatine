/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** is_setenv.c
*/

#include "my.h"

bool is_unsetenv(all_t *all)
{
    if (my_strcmp(all->command[0], "unsetenv") == 0) {
        if (all->command[1] != NULL) {
            my_unsetenv(all);
        } else {
            mini_printf(2, "unsetenv: Too few arguments.\n");
            all->output = FAILURE_STATUE;
        }
        return true;
    }
    return false;
}
