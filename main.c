/*
** EPITECH PROJECT, 2026
** SettingUp
** File description:
** main
*/

#include "my.h"

void free_map(data_t *data)
{
    int i = 0;

    for (; data->map[i] != NULL; i++){
        free(data->map[i]);
    }
    free(data->map);
}

int main(int argc, char **argv)
{
    data_t data = {0};

    if (argc == 2) {
        data.file_data.path = argv[1];
        stock_tab(&data);
        if (data.error == 0)
            resolve_map(&data);
    }
    if (argc == 3) {
        create_map(&data, argv[1], argv[2]);
        if (data.error == 0)
            resolve_map(&data);
    } else if (argc != 2) {
        write(2, "Error: Invalid number of arguments\n", 35);
        return 84;
    }
    if (data.map != NULL)
        free_map(&data);
    return data.error;
}
//idea : for resolve : parcours 1 a 1 si pas obstacle 'o' tester diagonale de plus en plus grand ou sa passe puis check si > au plus grd trouver