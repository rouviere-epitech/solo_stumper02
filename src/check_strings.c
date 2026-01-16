/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/
#include "../include/my.h"

int check_strings(char const *first_string, char const *second_string)
{
    unsigned long pos = 0;
    unsigned long length = my_strlen(first_string);

    for (unsigned long i = 0; second_string[i] != '\0'; i++) {
        if (first_string[pos] == second_string[i])
            pos++;
    }
    if (pos == length) {
        if (write(1, "1\n", 2) == -1)
            return 84;
    } else {
        if (write(1, "0\n", 2) == -1)
            return 84;
    }
    return 0;
}
