/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** unsetenv.c
*/

#include "my.h"

bool is_the_line(all_t *all, int index)
{
    char *current_line = NULL;

    current_line = my_strdup(all->env[index]);
    for (int i = 1; all->command[i] != NULL; i++) {
        strtok(current_line, "=");
        if (my_strcmp(current_line, all->command[i]) == 0) {
            free(current_line);
            return true;
        }
    }
    free(current_line);
    return false;
}

void my_unsetenv(all_t *all)
{
    char **new_env = NULL;
    int size = 0;
    int offset = 0;

    for (; all->env[size] != NULL; size++);
    new_env = malloc(sizeof(char *) * (size + 1));
    for (int i = 0; all->env[i] != NULL; i++) {
        if (is_the_line(all, i)) {
            offset += 1;
        } else
            new_env[i - offset] = my_strdup(all->env[i]);
    }
    new_env[size - offset] = NULL;
    free_env(all->env);
    all->env = new_env;
}
