/*
** EPITECH PROJECT, 2026
** SettingUp
** File description:
** basic function
*/

#include "my.h"

int my_strlen(char const *str)
{
    int i;

    i = 0;
    while (*str != '\0') {
        i++;
        str++;
    }
    return i;
}

void my_putchar(char c)
{
    write(1, &c, 1);
}

void my_putstr(char const *str)
{
    int i = 0;

    if (str == NULL)
        return;
    while (str[i] != '\0') {
        my_putchar(str[i]);
        i++;
    }
}
