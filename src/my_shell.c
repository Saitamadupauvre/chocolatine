/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** my_shell.c
*/

#include "my.h"

int my_shell(int argc, char **argv, char **env)
{
    all_t *all = init_all(argc, argv, env);
    int output = 0;

    if (argc != 1) {
        free(all);
        return 84;
    }
    while (execute(all) != EXIT_STATUE);
    output = all->end_code;
    free_env(all->env);
    free(all->path);
    free(all->base_path);
    free(all);
    return output;
}
