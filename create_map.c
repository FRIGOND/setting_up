/*
** EPITECH PROJECT, 2026
** SettingUp
** File description:
** functions to create the map with a char *.
*/

#include "my.h"

static int set_rows(data_t *data, char *nb_rows)
{
    int i = 0;

    while (nb_rows[i] != '\n' && nb_rows[i] != '\0') {
        if (nb_rows[i] >= '0' && nb_rows[i] <= '9'){
            data->nb_rows = data->nb_rows * 10 + (nb_rows[i] - '0');
        } else {
            return -1;
        }
        i++;
    }
    if (data->nb_rows <= 0)
        return -1;
    return 0;
}

static int verify_carac_map(char *map)
{
    int i = 0;

    while (map[i] != '\0') {
        if (map[i] != '.' && map[i] != 'o' && map[i] != '\0')
            return -1;
        i++;
    }
    if (i == 0)
        return -1;
    return 0;
}

void verif_imap(int lenght_map, int *i_map)
{
    if (*i_map >= lenght_map)
        *i_map = 0;
}

void map_generation(data_t *data, char *map)
{
    int i = 0;
    int i2 = 0;
    int i_map = 0;
    int lenght_map = my_strlen(map);

    while (i < data->nb_rows) {
        data->map[i] = malloc(sizeof(char) * (data->lenght + 1));
        while (i2 < data->lenght) {
            data->map[i][i2] = map[i_map];
            i2++;
            i_map++;
            verif_imap(lenght_map, &i_map);
        }
        i2 = 0;
        data->map[i][data->lenght] = '\0';
        i++;
    }
}

void create_map(data_t *data, char *nb_rows, char *map)
{
    if (set_rows(data, nb_rows) == -1){
        data->error = 84;
        return;
    }
    data->lenght = data->nb_rows;
    if (verify_carac_map(map) == -1){
        data->error = 84;
        return;
    }
    data->map = malloc(sizeof(char *) * (data->nb_rows + 1));
    data->map[data->nb_rows] = NULL;
    map_generation(data, map);
}
