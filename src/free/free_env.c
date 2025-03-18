/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** free_env.c
*/

#include "my.h"

void free_env(char **env)
{
    int i = 0;

    for (; env[i] != NULL; i++) {
        free(env[i]);
    }
    free(env[i]);
    free(env);
}
