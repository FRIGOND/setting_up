/*
** EPITECH PROJECT, 2026
** SettingUp
** File description:
** find the largest square
*/

#include "my.h"

void is_obstacle(int *carre_ok, data_t *data, int i1, int i2)
{
    if (i1 >= data->nb_rows || i2 >= data->lenght || data->map[i1][i2] != '.')
        (*carre_ok) = 0;
}

static int carre_valid(data_t *data, int i1, int i2, int pos_add)
{
    int carre_ok = 1;

    for (int i1_parcours = i1; i1_parcours < i1 + pos_add; i1_parcours++){
        for (int i2_parcours = i2; i2_parcours < i2 + pos_add; i2_parcours++){
            is_obstacle(&carre_ok, data, i1_parcours, i2_parcours);
        }
        if (carre_ok == 0)
            return 0;
    }
    return 1;
}

void carre_max(data_t *data, int i1, int i2)
{
    int total_carre = data->max.carre_max;

    while (carre_valid(data, i1, i2, total_carre)){
        total_carre++;
    }
    total_carre--;
    if (total_carre > data->max.carre_max){
        data->max.carre_max = total_carre;
        data->max.i1 = i1;
        data->max.i2 = i2;
    }
}

void set_square(data_t *data)
{
    for (int i1 = data->max.i1;
        i1 < (data->max.i1 + data->max.carre_max); i1++){
        for (int i2 = data->max.i2;
            i2 < (data->max.i2 + data->max.carre_max); i2++){
            data->map[i1][i2] = 'x';
        }
    }
}

void display_map(data_t *data)
{
    for (int i = 0; data->map[i] != NULL; i++){
        write(1, data->map[i], my_strlen(data->map[i]));
        my_putchar('\n');
    }
}

void resolve_map(data_t *data)
{
    for (int i1 = 0; data->map[i1] != NULL; i1++){
        for (int i2 = 0; data->map[i1][i2] != '\0'; i2++){
            carre_max(data, i1, i2);
        }
    }
    set_square(data);
    display_map(data);
}
