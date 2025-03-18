/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** unit_tests.c
*/

#include "my.h"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

void redirect_all(void)
{
    cr_redirect_stderr();
    cr_redirect_stdout();
}

void simulate_input(const char *input) {
    FILE *input_stream = fmemopen((void *)input, strlen(input), "r");
    if (!input_stream) {
        perror("fmemopen failed");
        exit(1);
    }
    stdin = input_stream;
}

Test(my_shell, test_my_shell, .init=redirect_all)
{
    char *argv[] = {"./my_shell", NULL};
    char *env[] = {"PATH=/bin:/usr/bin", NULL};
    int argc = 1;

    simulate_input("ls");
    my_shell(argc, argv, env);
    simulate_input("/usr/bin/ls");
    my_shell(argc, argv, env);
    simulate_input("cd ~");
    my_shell(argc, argv, env);
    simulate_input("cd -");
    my_shell(argc, argv, env);
    simulate_input("cd ..");
    my_shell(argc, argv, env);
    simulate_input("cd /home");
    my_shell(argc, argv, env);
    simulate_input("cd yo");
    my_shell(argc, argv, env);
    simulate_input("setenv yo yo");
    my_shell(argc, argv, env);
    simulate_input("setenv SHELL yo");
    my_shell(argc, argv, env);
    simulate_input("setenv");
    my_shell(argc, argv, env);
    simulate_input("setenv yo yoy oy");
    my_shell(argc, argv, env);
    simulate_input("setenv yo= yo");
    my_shell(argc, argv, env);
    simulate_input("setenv 1yo yo");
    my_shell(argc, argv, env);
    simulate_input("setenv 1yo");
    my_shell(argc, argv, env);
    simulate_input("unsetenv");
    my_shell(argc, argv, env);
    simulate_input("unsetenv PATH");
    my_shell(argc, argv, env);
    simulate_input("env");
    my_shell(argc, argv, env);
    simulate_input("env yo");
    my_shell(argc, argv, env);
    simulate_input("/home");
    my_shell(argc, argv, env);
    simulate_input("yo");
    my_shell(argc, argv, env);
    simulate_input("cd /etc/sudoers");
    my_shell(argc, argv, env);
    simulate_input("exit");
    my_shell(argc, argv, env);
    simulate_input("echo $?");
    my_shell(argc, argv, env);
    simulate_input("");
    my_shell(argc, argv, env);
    my_shell(2, argv, env);
}

Test(handle_signal, test_signal, .init=redirect_all)
{
    char *argv[] = {"./my_shell", NULL};
    char *env[] = {"PATH=/bin:/usr/bin", NULL};
    int argc = 1;
    all_t *all = init_all(argc, argv, env);

    all->end_code = 11;
    handle_signal(all, 139);
    all->end_code = 11;
    handle_signal(all, 136);
}

Test(mini_printf, test_printf, .init=redirect_all)
{
    mini_printf(1, "%s %c %% %i %d\n", "yo", 'c', -100, 100);
}
