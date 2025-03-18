/*
** EPITECH PROJECT, 2024
** my_str_to_word_array.c
** File description:
** make word string
*/

#include "my.h"

int getwordinphrase(char const *str)
{
    int result = 0;
    bool new_word = true;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\n' && str[i] != '\t' && new_word) {
            result++;
            new_word = false;
            continue;
        }
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\t')
            new_word = true;
    }
    return result;
}

char **my_str_to_word_array(char *str)
{
    int numberoflist = getwordinphrase(str);
    char **tab = malloc(sizeof(char *) * (numberoflist + 1));
    char *token = strtok(str, " \n\t");

    for (int i = 0; token != NULL; i++) {
        tab[i] = token;
        token = strtok(NULL, " \n\t");
    }
    tab[numberoflist] = NULL;
    return tab;
}
