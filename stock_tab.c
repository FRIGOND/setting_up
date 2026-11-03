#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
#include "my.h"

long read_all(int file, data_t *data)
{
    long size_buffer = data->file_data.info_stat.st_size;
    char buffer[size_buffer + 1];
    long reader = read(file, buffer, size_buffer);

    buffer[reader] = '\0';
    if (reader == -1)
        return -2;
    if (reader == 0)
        return 0;
    data->file_data.buffer = buffer;
    set_nb_rows(data);
    if (set_lenght(data) == -1)
        return -3;
    set_map(data); // -3 si erreur donc si les caractere sont pas bon.

    return reader;
}

int open_file(char *path, data_t *data)
{
    int file_open = open(path, O_RDONLY);
    int reader = 0;

    if (file_open == -1) {
        return -1;
    }
    if (stat(data->file_data.path, &data->file_data.info_stat) == -1)
        return -4;
    reader = read_all(file_open, data);
    close(file_open);
    return reader;
}

void stock_tab(data_t *data)
{
    switch (open_file(data->file_data.path, data)) {
        case -1:
            write(2, "Error opening file\n", 19);
            data->error = 84;
            return;
        case -2:
            write(2, "Error reading file\n", 19);
            data->error = 84;
            return;
        case 0:
            write(2, "Error: File is empty\n", 21);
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
