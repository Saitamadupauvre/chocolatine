/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** find_command.c
*/

#include "my.h"

char *give_path(char *first, char *second)
{
    int size = my_strlen(first) + my_strlen(second) + 2;
    int i = 0;
    char *result = malloc(sizeof(char) * size);

    for (; first[i] != '\0'; i++)
        result[i] = first[i];
    result[i] = '/';
    for (int j = 0; second[j] != '\0'; j++)
        result[i + j + 1] = second[j];
    result[size - 1] = '\0';
    return result;
}

char *get_command(char *path, char *command)
{
    char *curren_path = strtok(path, ":=");

    for (; curren_path != NULL;) {
        curren_path = give_path(curren_path, command);
        if (access(curren_path, F_OK) == 0) {
            return curren_path;
        }
        free(curren_path);
        curren_path = strtok(NULL, ":=");
    }
    return my_strdup(command);
}

void find_command(all_t *all)
{
    char *path = NULL;
    char *new_command = NULL;

    if (all->command[0] == NULL)
        return;
    path = my_strdup(all->base_path);
    new_command = get_command(path, all->command[0]);
    all->command[0] = new_command;
    free(path);
}
