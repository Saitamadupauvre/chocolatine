/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** init_all.c
*/

#include "my.h"

char *get_path(char **env)
{
    for (int i = 0; env[i] != NULL; i++) {
        if (my_strlen(env[i]) >= 4 && env[i][0] == 'P' &&
            env[i][1] == 'A' && env[i][2] == 'T' && env[i][3] == 'H') {
                return env[i];
        }
    }
    return NULL;
}

all_t *init_all(int argc, char **argv, char **env)
{
    all_t *all = malloc(sizeof(all_t));

    all->argc = argc;
    all->argv = argv;
    all->env = init_env(env);
    all->output = 0;
    all->path = NULL;
    all->has_buildin_command = false;
    all->end_code = 0;
    all->base_path = my_strdup(get_path(all->env));
    all->command = NULL;
    return all;
}
