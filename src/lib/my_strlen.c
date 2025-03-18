/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** my_strlen.c
*/

#include "my.h"

int my_strlen(char const *str)
{
    int result = 0;

    for (; str[result] != '\0'; result++);
    return result;
}
