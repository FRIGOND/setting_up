/*
** EPITECH PROJECT, 2026
** SettingUp
** File description:
** .h file
*/

#ifndef MY_H_
    #define MY_H_

    #include <sys/stat.h>
    #include <stddef.h>
    #include <fcntl.h>
    #include <unistd.h>
    #include <sys/stat.h>
    #include <stdlib.h>
    #include <unistd.h>

struct data_file {
    char *path;
    struct stat info_stat;
    char *buffer;
    int index_start;
};

struct carre_max {
    int carre_max;
    int i1;
    int i2;
};

typedef struct data_all {
    int error;
    struct data_file file_data;
    int lenght;
    int nb_rows;
    char **map;
    struct carre_max max;
} data_t;

void my_putchar(char c);
void my_putstr(char const *str);
int my_strlen(char const *str);
void set_lenght(data_t *data);
int set_nb_rows(data_t *data);
int valid_map(data_t *data);
void stock_tab(data_t *data);
void set_map(data_t *data);
void create_map(data_t *data, char *nb_rows, char *map);
void resolve_map(data_t *data);

#endif
