/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** cd.c
*/

#include "my.h"
#include "struct.h"

void change_path(all_t *all, char *path)
{
    free(all->path);
    all->path = my_strdup(path);
}

void go_to_env_path(all_t *all, char *str)
{
    char *path = NULL;
    char *last_path = NULL;

    for (int i = 0; all->env[i] != NULL; i++) {
        path = my_strdup(all->env[i]);
        path = strtok(path, "=\n");
        if (my_strcmp(path, str) == 0) {
            last_path = strtok(NULL, "=\n");
            change_path(all, last_path);
        }
        free(path);
    }
}

void exec_special_cd(all_t *all)
{
    if (my_strcmp(all->command[1], "~") == 0) {
        go_to_env_path(all, "HOME");
    }
    if (my_strcmp(all->command[1], "-") == 0) {
        go_to_env_path(all, "OLDPWD");
    }
    if (access(all->command[1], F_OK) == 0) {
        change_path(all, all->command[1]);
    }
}

static void print_no_such_file(char *path)
{
    if (my_strcmp(path, "-") == 0) {
        mini_printf(2, ": No such file or directory.\n");
        return;
    }
    mini_printf(2, "%s: No such file or directory.\n", path);
}

bool error_handling(all_t *all, int error, char *path, char *path_to_free)
{
    if (error == -1) {
        all->output = 1;
        if (access(path, F_OK) != 0)
            print_no_such_file(path);
        else
            mini_printf(2, "%s: %s.\n", path, strerror(errno));
        free(path_to_free);
        return true;
    }
    return false;
}

void exec_cd(all_t *all)
{
    char *path = NULL;
    char current_path[BUFSIZ];
    char new_path[BUFSIZ];

    getcwd(current_path, BUFSIZ);
    if (all->command[1] != NULL) {
        exec_special_cd(all);
        path = give_path(current_path, all->command[1]);
        if (access(path, F_OK) == 0) {
            change_path(all, path);
        }
    } else
        go_to_env_path(all, "HOME");
    if (error_handling(all, chdir(all->path), all->command[1], path))
        return;
    getcwd(new_path, BUFSIZ);
    my_setenv(all, "PWD", new_path);
    my_setenv(all, "OLDPWD", current_path);
    free(path);
}
