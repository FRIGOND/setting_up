/*
** EPITECH PROJECT, 2026
** SettingUp
** File description:
** main
*/

#include "my.h"

int main(int argc, char **argv)
{
    data_t data = {0};

    if (argc == 2) {
        data.file_data.path = argv[1];
        stock_tab(&data);
        // appele resolve si data.error == 0
    } else if (argc == 3) {
        create_map(&data, argv[1], argv[2]);
        // appele resolve si data.error == 0
    } else {
        write(2, "Error: Invalid number of arguments\n", 35);
        return 84;
    }    
    return data.error;
}
//idea : for resolve : parcours 1 a 1 si pas obstacle 'o' tester diagonale de plus en plus grand ou sa passe puis check si > au plus grd trouver