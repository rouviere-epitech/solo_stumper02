/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/
#include "../include/my.h"

int main(int argc, char *argv[])
{
    if (argc != 3) {
        write(2, "Usage: ./hidenp needle haystack\n", 32);
        return 84;
    }
    if (check_strings(argv[1], argv[2]) != 0)
        return 84;
    return 0;
}
