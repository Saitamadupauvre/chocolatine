/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** my_strcmp.c
*/

#include "my.h"

int my_strcmp(char const *first, char const *second)
{
    for (int i = 0; first[i] != '\0' || second[i] != '\0'; i++) {
        if (first[i] != second[i])
            return first[i] - second[i];
    }
    return 0;
}
