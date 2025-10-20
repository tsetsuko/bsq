#ifndef BSQ_H
#define BSQ_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdbool.h>


typedef struct  bsq_s
{
    char    **argv;
    FILE    *input_file;
    
    char    empty;
    char    obstacle;
    char    fullchar;

    size_t  max_length;

    size_t  line_len;
    size_t  num_of_lines;

    size_t  final_start_x;
    size_t  final_start_y;
    size_t  final_length;
    char**  final_map;

    char**  map;

}   bsq_t;


// PARSER
int     parse_input(bsq_t *data, int argc);
int     parse_firstline(bsq_t *data);
// UTILS
int     error_message(void);
void    free_map(bsq_t *data);
size_t  get_string_size(char *str);
void    print_map(bsq_t *data);
void    find_square(bsq_t *data);
void    print_square(bsq_t *data);

#endif
