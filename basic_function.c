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
