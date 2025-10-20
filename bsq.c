#include "bsq.h"


int parse_firstline(bsq_t *data)
{
    size_t  n = 10;
    char    *line = (char *)malloc(sizeof(char) * n);

    fscanf(data->input_file, "%ld%c%c%c", &data->num_of_lines, &data->empty, &data->obstacle, &data->fullchar);
    getline(&line, &n, data->input_file);
    if (data->empty == data->obstacle || data->empty == data->fullchar || data->obstacle == data->fullchar)
        return (0);
    free(line);
    return (1);
}

int parse_input(bsq_t *data, int argc)
{
    size_t  i = 1;
    size_t  n = 10;
    int  ret = 1;

    if (argc == 1)
        data->input_file = stdin;
    else if (argc == 2)
        data->input_file = fopen(data->argv[1], "r");
    else
        return (0);

    if (!parse_firstline(data))
        return (0);

    data->map = (char **)malloc(sizeof(char *) * data->num_of_lines);
    
    data->map[0] = (char *)malloc(sizeof(char) * n);
    ret = getline(&data->map[0], &n, data->input_file);
    data->line_len = get_string_size(data->map[0]);

    while (i < data->num_of_lines)
    {
        data->map[i] = (char *)malloc(sizeof(char) * n);
        ret = getline(&data->map[i], &n, data->input_file);
        if (ret == 0 || ret == -1)
        {
            free(data->map[i]);
            break ;
        }
        if (get_string_size(data->map[i]) != data->line_len)
        {
            size_t j = 0;
            while (j < i)
            {
                free(data->map[j]);
                j++;
            }
            free(data->map);
            return (0);
        }
        i++;
    }
    return (1);
}