/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** is_env.c
*/

#include "my.h"

void show_env(all_t *all)
{
    for (int i = 0; all->env[i] != NULL; i++) {
        my_putstr(all->env[i], 1);
        write(1, "\n", 1);
    }
}

bool is_env(all_t *all)
{
    if (my_strcmp(all->command[0], "env") == 0 ||
        my_strcmp(all->command[0], "/usr/bin/env") == 0) {
            if (all->command[1] == NULL)
                show_env(all);
            else {
                all->output = FAILURE_STATUE;
                mini_printf(2, "env: \'%s\': No such file or directory\n",
                    all->command[1]);
            }
            return true;
    }
    return false;
}
