/*
** EPITECH PROJECT, 2024
** EPITECH , EPITECH PROJECT 2024 my_put_nbr.c
** File description:
** renvoie le nombre en texte
*/

#include "my.h"

int get_size_nbr(int nbr)
{
    int result = 1;

    for (; nbr > 9; result++)
        nbr /= 10;
    return result;
}

static int findmin(int std, int nb)
{
    int number = 1;
    int currentnb = nb;

    if (nb < 0) {
        currentnb *= -1;
        my_putchar(std, '-');
    }
    while (currentnb >= 10) {
        currentnb /= 10;
        number++;
    }
    return number;
}

static void recursivity(int std, int module)
{
    if (module >= 10) {
        module %= 10;
        recursivity(std, module);
    } else {
        my_putchar(std, module + 48);
    }
}

int my_put_nbr(int std, int nb)
{
    int number = findmin(std, nb);
    int currentnum = 1;
    int nbtouse = nb;

    if (nb < 0) {
        nbtouse *= -1;
    }
    while (number > 0) {
        currentnum = 1;
        for (int i = 0; i < number - 1; i++) {
            currentnum *= 10;
        }
        recursivity(std, nbtouse / currentnum);
        number--;
    }
    return 0;
}
