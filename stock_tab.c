/*
** EPITECH PROJECT, 2026
** SettingUp
** File description:
** function for stocking the map in a char **.
*/

#include "my.h"

long read_all(int file, data_t *data)
{
    long size_buffer = data->file_data.info_stat.st_size;
    long reader;

    data->file_data.buffer = malloc(sizeof(char) * (size_buffer + 1));
    reader = read(file, data->file_data.buffer, size_buffer);
    if (reader == -1)
        return -2;
    if (reader == 0)
        return 0;
    data->file_data.buffer[reader] = '\0';
    if (set_nb_rows(data) == -1)
        return -3;
    set_lenght(data);
    if (valid_map(data) == -1)
        return -3;
    set_map(data);
    return reader;
}

int open_file(char *path, data_t *data)
{
    int file_open = open(path, O_RDONLY);
    int reader = 0;

    if (file_open == -1) {
        return -1;
    }
    if (stat(data->file_data.path, &data->file_data.info_stat) == -1){
        close(file_open);
        return -4;
    }
    reader = read_all(file_open, data);
    close(file_open);
    free(data->file_data.buffer);
    return reader;
}

static void stock_tab_2(data_t *data, int stock_error)
{
    switch (stock_error) {
        case -2:
            write(2, "Error reading file\n", 19);
            data->error = 84;
            return;
        case -3:
            write(2, "Error: Map is invalid\n", 22);
            data->error = 84;
            return;
        case -4:
            write(2, "Error getting file stats\n", 25);
            data->error = 84;
            return;
    }
}

void stock_tab(data_t *data)
{
    int stock_error = open_file(data->file_data.path, data);

    switch (stock_error) {
        case 0:
            write(2, "Error: File is empty\n", 21);
            data->error = 84;
            return;
        case -1:
            write(2, "Error opening file\n", 19);
            data->error = 84;
            return;
        default:
            stock_tab_2(data, stock_error);
    }
}
