/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** set_env.c
*/

#include "my.h"

char *create_new_line(char const *str, char const *value)
{
    char *result = malloc(sizeof(char) *
        (my_strlen(str) + my_strlen(value) + 2));
    int i = 0;

    for (; str[i] != '\0'; i++) {
        result[i] = str[i];
    }
    result[i] = '=';
    for (int j = 0; value[j] != '\0'; j++) {
        result[i + j + 1] = value[j];
    }
    result[i + my_strlen(value) + 1] = '\0';
    return result;
}

bool add_env_line(all_t *all, char **new_env, char **what_to_put, int i)
{
    char *current_line = NULL;
    bool has_copy = false;

    current_line = my_strdup(all->env[i]);
    strtok(current_line, "=");
    if (my_strcmp(current_line, what_to_put[0]) == 0) {
        new_env[i] = create_new_line(what_to_put[0], what_to_put[1]);
        has_copy = true;
    } else
        new_env[i] = my_strdup(all->env[i]);
    free(current_line);
    return has_copy;
}

void my_setenv(all_t *all, char *str, char *value)
{
    char **new_env = NULL;
    char *full_str[] = {str, value};
    int size = 0;
    bool has_copy = false;

    for (; all->env[size] != NULL; size++);
    new_env = malloc(sizeof(char *) * (size + 2));
    for (int i = 0; all->env[i] != NULL; i++) {
        has_copy = add_env_line(all, new_env, full_str, i) ? true : has_copy;
    }
    if (has_copy) {
        new_env[size] = NULL;
    } else {
        new_env[size] = create_new_line(str, value);
        new_env[size + 1] = NULL;
    }
    free_env(all->env);
    all->env = new_env;
}
