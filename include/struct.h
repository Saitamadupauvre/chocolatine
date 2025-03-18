/*
** EPITECH PROJECT, 2024
** B-PSU-200-MPL-2-1-minishell1-alban.lembrez
** File description:
** struct.h
*/

#ifndef STRUCT_H
    #define STRUCT_H

typedef struct {
    int argc;
    char **argv;

    char **env;
    char **command;
    int output;
    int end_code;

    char *path;
    bool has_buildin_command;

    char *base_path;
}all_t;

#endif
