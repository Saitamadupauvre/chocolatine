/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** my.h
*/

#ifndef MY_H
    #define MY_H

    #include "lib.h"
    #include "struct.h"
    #include "enum.h"

//Main
int my_shell(int argc, char **argv, char **env);

//Init
all_t *init_all(int argc, char **argv, char **env);
char **init_env(char **env);

//Lib
void my_putstr(char *str, int fd);
char **my_str_to_word_array(char *str);
int my_strlen(char const *str);
char *my_strdup(char *str);
int my_strcmp(char const *first, char const *second);
char *give_path(char *first, char *second);

//my_mini_printf
int my_strlen(char const *str);
int my_put_nbr(int std, int nb);
void my_putchar(int std, char c);
int get_size_nbr(int nbr);
int mini_printf(int std, const char *format, ...);
int my_strcmp(char const *s1, char const *s2);

//Execute
int execute(all_t *all);
int execute_command(all_t *all);
void create_other_process(all_t *all);

//Custom Command
void exec_cd(all_t *all);
void my_setenv(all_t *all, char *str, char *value);
void my_unsetenv(all_t *all);
void show_env(all_t *all);

//Find Command
void find_command(all_t *all);
bool is_builtin_command(all_t *all);
bool is_env(all_t *all);
bool is_unsetenv(all_t *all);
bool is_setenv(all_t *all);
bool is_cd(all_t *all);
bool is_special_echo(all_t *all);
bool check_path(all_t *all);

//Free
void free_command(char **command);
void free_env(char **env);

//Handler
void handle_signal(all_t *all, int status);

#endif
