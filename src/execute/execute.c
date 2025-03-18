/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** execute.c
*/

#include "my.h"

int ask_line(char **ligne)
{
    size_t taille = 0;
    int n = 0;

    if (isatty(0) != 0)
        my_putstr("$> ", 1);
    n = getline(ligne, &taille, stdin);
    if (n == -1) {
        free(*ligne);
        if (isatty(0) != 0)
            my_putstr("exit\n", 1);
        return 0;
    }
    return -1;
}

int execute(all_t *all)
{
    char *ligne = NULL;

    all->output = SUCCES_STATUE;
    if (ask_line(&ligne) != -1)
        return EXIT_STATUE;
    all->command = my_str_to_word_array(ligne);
    all->has_buildin_command = is_builtin_command(all);
    find_command(all);
    create_other_process(all);
    free(ligne);
    free_command(all->command);
    if (isatty(0) == 0 && all->end_code != 0)
        all->output = EXIT_STATUE;
    return all->output;
}
