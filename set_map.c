#include "my.h"

void set_nb_rows(data_t *data)
{
    int i = 0;
    while (data->file_data.buffer[i] != '\n' && data->file_data.buffer[i] != '\0') {
        data->nb_rows = data->nb_rows * 10 + (data->file_data.buffer[i] - '0');
        i++;
    }
    data->file_data.index_start = i + 1;
}

int set_lenght(data_t *data)
{
    int index_parcours = data->file_data.index_start;
    int lenght_actuel = 0;
    int lenght_max = 0;
    int not_same = 0;

    for (index_parcours; data->file_data.buffer[index_parcours] != '\0'; index_parcours++) {
        if (data->file_data.buffer[index_parcours] == '\n') {
            not_same = (lenght_max != 0 && lenght_max != lenght_actuel) ? 1 : 0;
            lenght_max = lenght_actuel;
            lenght_actuel = 0;
        } else {
            lenght_actuel++;
        }
    }
    data->lenght = lenght_max;
    if (not_same == 1) {
        return -1;
    }
    return 0;
}

void set_map(char **buffer, data_t *data)
{
    int i_global = 0;

    data->map = malloc(sizeof(char *) * (data->nb_rows + 1));
    while (buffer[i_global] != '\0') {}
}