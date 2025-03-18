/*
** EPITECH PROJECT, 2024
** my_putchar.c
** File description:
** putchar
*/

#include <unistd.h>

void my_putchar(int std, char c)
{
    write(std, &c, 1);
}
