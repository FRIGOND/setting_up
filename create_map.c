#include "my.h"

static int char_to_int(data_t *data, char *nb_rows)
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
    return 0;
}

void create_map(data_t *data, char *nb_rows, char *map)
{
    set_rows(data, nb_rows);
    data->lenght = data->nb_rows;
    data->map = malloc(sizeof(char *) * (data->nb_rows + 1));
}