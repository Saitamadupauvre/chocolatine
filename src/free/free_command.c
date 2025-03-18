/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** free_command.c
*/

#include "my.h"

void free_command(char **command)
{
    free(command[0]);
    free(command);
}
