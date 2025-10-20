#include "bsq.h"


void    print_square(bsq_t *data)
{
    size_t i = 0;
    size_t j = 0;
    size_t len_x = 0;
    size_t len_y = 0;

    i = 0;
    j = 0;
    while (j < data->num_of_lines)
    {
    // printf("final x: %ld\n", data->final_start_x);
    // printf("final y: %ld\n", data->final_start_y);
    // printf("final length: %ld\n", data->final_length);

        i = 0;
        while (i < data->line_len)
        {
            if (j == data->final_start_y && i == data->final_start_x)
            {
                while (len_y < data->final_length)
                {
                    i = data->final_start_x;
                    len_x = 0;
                    while (len_x < data->final_length)
                    {
                        data->map[j][i] = data->fullchar;
                        len_x++;
                        i++;
                    }
                    j++;
                    len_y++;
                }
                break ;
            }
            i++;            
        }
        j++;
    }

    i = 0;
    j = 0;
    while (j < data->num_of_lines)
    {
        i = 0;
        while (i < data->line_len)
        {
            printf("%c", data->map[j][i]);
            i++;            
        }
        printf("\n");
        j++;
    }
}

int is_square_valid(bsq_t *data, size_t start_x, size_t start_y, size_t size)
{
    size_t i = start_x;
    size_t j = start_y;

    if (start_x + size > data->line_len || start_y + size > data->num_of_lines)
        return (0);
    
    // printf("start x: %ld\n", start_x);
    // printf("start y: %ld\n", start_y);
    while (j < start_y + size)
    {
        i = start_x;
        while (i < start_x + size)
        {
            if (data->map[j][i] == data->obstacle)
                    return (0);
            i++;
        }
        j++;
    }
    return (1);
}

void    find_square(bsq_t *data)
{
    // if (data->num_of_lines < data->line_len)
    //     data->max_length = data->num_of_lines;
    // else
    //     data->max_length = data->line_len;

    size_t x = 0;
    size_t y = 0;
    data->final_length = 0;
    while (y < data->num_of_lines)
    {
        x = 0;
        while (x < data->line_len)
        {
            if (data->map[y][x] != data->empty)
            {
                x++;
                continue;
            }
            size_t current_size = 1;
            while (is_square_valid(data, x, y, current_size))
                current_size++;
            current_size--;
            if (current_size > data->final_length)
            {
                data->final_length = current_size;
                data->final_start_x = x;
                data->final_start_y = y;
            }
            x++;
        }
        y++;
    }
}