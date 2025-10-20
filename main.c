#include "bsq.h"


int main(int argc, char **argv)
{
    bsq_t   data;

    if (argc == 2)
        data.argv = argv;

    if (!parse_input(&data, argc))
        return (error_message());

    // printf("%s\n", "here");
    find_square(&data);

    print_square(&data);
    free_map(&data);
    fclose(data.input_file);
}