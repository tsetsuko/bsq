#include "bsq.h"


void print_map(bsq_t *data)
{
    size_t i = 0;
    while (i < data->num_of_lines)
    {
        printf("%s", data->map[i]);
        i++;
    }
}

void free_map(bsq_t *data)
{
    size_t i = 0;
    while (i < data->num_of_lines)
    {
        free(data->map[i]);
        i++;
    }
    free(data->map);
}

int error_message()
{
    printf("%s\n", "Error: invalid map");
    return (0);
}

size_t get_string_size(char *str)
{
    int i = -1;
    size_t len = 0;

    while (str[++i] && str[i] != '\n')
    {
        ++len;
    }
    // printf("length: %ld\n", len);

    return (len);
}