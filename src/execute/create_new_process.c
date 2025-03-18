/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** create_nw_process.c
*/

#include "my.h"

void is_core_dumb(int status)
{
    if (__WCOREDUMP(status)) {
        mini_printf(2, " (core dump)\n");
    } else {
        mini_printf(2, "\n");
    }
}

void handle_segfaut(int status)
{
    switch (WTERMSIG(status)) {
        case SIGSEGV:
            my_putstr("Segmentation fault", 2);
            is_core_dumb(status);
            break;
        case SIGBUS:
            my_putstr("Bus error", 2);
            is_core_dumb(status);
            break;
        case SIGFPE:
            my_putstr("Floating point exception", 2);
            is_core_dumb(status);
            break;
        default:
            my_putstr("Process terminated by signal ", 2);
            my_put_nbr(2, WTERMSIG(status));
            my_putstr("\n", 2);
            break;
    }
}

void handle_signal(all_t *all, int status)
{
    if (WIFEXITED(status)) {
        all->end_code = WEXITSTATUS(status);
        return;
    }
    if (WIFSIGNALED(status)) {
        all->end_code = status;
        handle_segfaut(status);
        return;
    }
    if (WIFSTOPPED(status)) {
        all->end_code = WSTOPSIG(status);
        return;
    }
}

void create_other_process(all_t *all)
{
    pid_t pid;
    int status = 0;

    if (all->command[0] == NULL)
        return;
    pid = fork();
    if (pid == 0) {
        all->end_code = execute_command(all);
        exit(all->end_code);
    } else if (pid > 0) {
        waitpid(pid, &status, 0);
        handle_signal(all, status);
    } else {
        perror("fork");
        exit(84);
    }
}
