/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** is_buildin_command.c
*/

#include "my.h"

bool is_env_command(all_t *all)
{
    if (is_setenv(all))
        return true;
    if (is_env(all))
        return true;
    if (is_unsetenv(all))
        return true;
    return false;
}

bool is_bonus_command(all_t *all)
{
    if (is_special_echo(all))
        return true;
    return false;
}

bool check_path(all_t *all)
{
    if (access(all->command[0], F_OK) == 0) {
        mini_printf(2, "%s: Permission denied.\n", all->command[0]);
        all->output = FAILURE_STATUE;
        return true;
    }
    return false;
}

bool is_builtin_command(all_t *all)
{
    if (all->command[0] == NULL)
        return false;
    if (my_strcmp(all->command[0], "exit") == 0 && all->command[1] == NULL) {
        all->output = EXIT_STATUE;
        return true;
    }
    if (is_cd(all))
        return true;
    if (is_env_command(all))
        return true;
    if (is_bonus_command(all))
        return true;
    return false;
}
