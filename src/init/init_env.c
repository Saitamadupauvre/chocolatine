/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** init_env.c
*/

#include "my.h"

char **init_env(char **env)
{
    char **result = NULL;
    int size = 0;

    for (; env[size] != NULL; size++);
    result = malloc(sizeof(char *) * (size + 1));
    for (int i = 0; env[i] != NULL; i++) {
        result[i] = my_strdup(env[i]);
    }
    result[size] = NULL;
    return result;
}
