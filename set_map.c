/*
** EPITECH PROJECT, 2026
** SettingUp
** File description:
** functions to set the map with a file map.
*/

#include "my.h"

int set_nb_rows(data_t *data)
{
    int i = 0;

    while (data->file_data.buffer[i] != '\n'
        && data->file_data.buffer[i] != '\0') {
        if (data->file_data.buffer[i] >= '0'
            && data->file_data.buffer[i] <= '9'){
            data->nb_rows = data->nb_rows * 10
                + (data->file_data.buffer[i] - '0');
        } else {
            return -1;
        }
        i++;
    }
    if (data->file_data.buffer[i] == '\0')
        data->file_data.index_start = i;
    else
        data->file_data.index_start = i + 1;
    return 0;
}

void set_lenght(data_t *data)
{
    int index_parcours = data->file_data.index_start;
    int lenght = 0;

    for (; data->file_data.buffer[index_parcours] != '\n'
        && data->file_data.buffer[index_parcours] != '\0'; index_parcours++) {
        lenght++;
    }
    data->lenght = lenght;
}

int valid_map(data_t *data)
{
    int index_parcours = data->file_data.index_start;
    int i = 0;
    int rows = 0;

    for (; data->file_data.buffer[index_parcours] != '\0'; index_parcours++) {
        if (data->file_data.buffer[index_parcours] != '.'
            && data->file_data.buffer[index_parcours] != 'o'
            && data->file_data.buffer[index_parcours] != '\n')
            return -1;
        if (data->file_data.buffer[index_parcours] == '\n' && i != data->lenght)
            return -1;
        if (data->file_data.buffer[index_parcours] == '\n') {
            i = 0;
            rows++;
        } else
            i++;
    }
    if (rows != data->nb_rows || data->lenght == 0 || i != 0)
        return -1;
    return 0;
}

void set_map(data_t *data)
{
    int i_global = data->file_data.index_start;
    int i_line = 0;

    data->map = malloc(sizeof(char *) * (data->nb_rows + 1));
    while (data->file_data.buffer[i_global] != '\0') {
        data->map[i_line] = malloc(sizeof(char) * (data->lenght + 1));
        for (int i = 0; data->file_data.buffer[i_global] != '\n'; i++) {
            data->map[i_line][i] = data->file_data.buffer[i_global];
            i_global++;
        }
        data->map[i_line][data->lenght] = '\0';
        i_line++;
        i_global++;
    }
    data->map[data->nb_rows] = NULL;
}
