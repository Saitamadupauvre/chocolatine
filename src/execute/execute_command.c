/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** execute_command.c
*/

#include "my.h"

int execute_command(all_t *all)
{
    if (all->has_buildin_command == true) {
        return all->output;
    }
    execve(all->command[0], all->command, all->env);
    if (errno != 2) {
        mini_printf(2, "%s: %s.", all->command[0], strerror(errno));
        if (errno == 8)
            mini_printf(2, " Binary file not executable.");
        mini_printf(2, "\n");
        return 1;
    }
    if (check_path(all))
        return 1;
    my_putstr(all->command[0], 2);
    my_putstr(": Command not found.\n", 2);
    return 1;
}
