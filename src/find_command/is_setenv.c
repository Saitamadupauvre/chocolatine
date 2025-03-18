/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** is_setenv.c
*/

#include "my.h"

bool is_word_correct(char c)
{
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
        c == '_' || (c >= '0' && c <= '9'))
            return true;
    return false;
}

bool is_first_correct(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (!is_word_correct(str[i])) {
            mini_printf(2, "setenv: Variable name must contain "
                "alphanumeric characters.\n");
            return false;
        }
    }
    if (str[0] >= '0' && str[0] <= '9') {
        mini_printf(2, "setenv: Variable name must begin with a letter.\n");
        return false;
    }
    return true;
}

bool does_show_env(all_t *all)
{
    if (all->command[1] == NULL) {
        show_env(all);
        return true;
    }
    return false;
}

bool is_special_case(all_t *all)
{
    if (does_show_env(all))
        return true;
    if (!is_first_correct(all->command[1])) {
        all->output = FAILURE_STATUE;
        return true;
    }
    return false;
}

bool is_setenv(all_t *all)
{
    if (my_strcmp(all->command[0], "setenv") == 0) {
        if (is_special_case(all))
            return true;
        if (all->command[1] != NULL && all->command[2] == NULL) {
            my_setenv(all, all->command[1], "");
            return true;
        }
        if (all->command[1] != NULL && all->command[2] != NULL &&
            all->command[3] == NULL)
                my_setenv(all, all->command[1], all->command[2]);
        else {
            mini_printf(2, "setenv: Too many arguments.\n");
            all->output = FAILURE_STATUE;
        }
        return true;
    }
    return false;
}
