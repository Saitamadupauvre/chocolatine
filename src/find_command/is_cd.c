/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** is_cd.c
*/

#include "my.h"

bool is_cd(all_t *all)
{
    if (my_strcmp(all->command[0], "cd") == 0 ||
        my_strcmp(all->command[0], "chdir") == 0) {
            if (all->command[1] != NULL && all->command[2] != NULL) {
                all->output = FAILURE_STATUE;
                mini_printf(2, "%s: Too many arguments.\n", all->command[0]);
                return true;
            }
            exec_cd(all);
            return true;
    }
    return false;
}
