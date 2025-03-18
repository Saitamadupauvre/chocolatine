/*
** EPITECH PROJECT, 2024
** my_miniprintf.h
** File description:
** mini printf
*/

#include "my.h"

int shownbr(int std, va_list *list)
{
    int nb = va_arg(*list, int);

    my_put_nbr(std, nb);
    return get_size_nbr(nb);
}

int showstr(int std, va_list *list)
{
    int size = 0;
    char *str = va_arg(*list, char *);

    my_putstr(str, std);
    size = my_strlen(str);
    return size;
}

int make_action(int std, char c, va_list *list)
{
    switch (c) {
        case 'i':
            return shownbr(std, list);
        case 'd':
            return shownbr(std, list);
        case 's':
            return showstr(std, list);
        case 'c':
            my_putchar(std, va_arg(*list, int));
            return 1;
        default:
            my_putchar(std, '%');
            return 1;
    }
}

int mini_printf(int std, const char *format, ...)
{
    va_list list;
    int result = 0;

    va_start(list, format);
    for (int i = 0; format[i] != '\0'; i++) {
        if (format[i] == '%') {
            i++;
            result += make_action(std, format[i], &list);
        } else {
            my_putchar(std, format[i]);
            result++;
        }
    }
    va_end(list);
    return result;
}
