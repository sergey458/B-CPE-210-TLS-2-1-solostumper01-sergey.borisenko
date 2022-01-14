/*
** EPITECH PROJECT, 2022
** COUNT WORDS 2
** File description:
** COUNT WORDS 2
*/
#include "include/my.h"
#include "include/minishell_1.h"
#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int comparator3(char **toodi, char **toodi2, int j, int *ik)
{
    int lock = 0;

    if (toodi[ik[0]][j] != toodi[ik[1]][j])
        lock = 1;
    return lock;
}
