/*
** EPITECH PROJECT, 2022
** MINISHELL 1
** File description:
** MINISHELL 1
*/
#include "include/my.h"
#include "include/minishell_1.h"
#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int lower(char *toodi, char *toodi2)
{
    if (my_strlen(toodi) < my_strlen(toodi2))
        return my_strlen(toodi);
    if (my_strlen(toodi2) < my_strlen(toodi))
        return my_strlen(toodi2);
}

int comparator2(char **toodi, char **toodi2, int j, int *ik)
{
    while (j < lower(toodi[ik[0]], toodi2[ik[1]])) {
        if (my_strlen(toodi[ik[0]]) == my_strlen(toodi2[ik[1]]))
            comparator3(toodi, toodi2, j, ik);
        j++;
    }
}

int comparator(char **toodi, char **toodi2, int number_words)
{
    int j = 0;
    int ik[2] = {0, 0};
        //int i = 0;
        //int k = 0;

    //int n = 0;
    //int m = 0;
    //while (n < number_words) {
    //    while (toodi2[n][m] != '\0') {
    //        my_putchar(toodi2[n][m]);
    //        m++;
    //    }
    //    m = 0;
    //    n++;
    // }

    while (ik[0] < number_words) {
        while (ik[1] < number_words) {
            //while (j < lower(toodi[ik[0]], toodi2[ik[1]])) {
            comparator2(toodi, toodi2, j, ik);
            //    j++;
            //}
            j = 0;
            ik[1]++;
        }
        ik[1] = 0;
        ik[0]++;
    }
    return 0;
}

int copyer(char **toodi, int number_words)
{
    int i = 0;
    int j = 0;
    char **toodi2 = malloc(sizeof(char *) * number_words);

    while (i < number_words) {
        toodi2[i] = malloc(sizeof(char) * (my_strlen(toodi[i]) + 1));
        toodi2[i][my_strlen(toodi[i]) + 1] = '\0';
        while (j < my_strlen(toodi[i])) {
            toodi2[i][j] = toodi[i][j];
            j++;
        }
        j = 0;
        i++;
    }
    comparator(toodi, toodi2, i);
    free(toodi2);
    return 0;
}

int main(int argc, char **argv)
{
    int i = 1;
    int j = 0;
    char **toodi = malloc(sizeof(char *) * (argc - 1));

    while (i < argc) {
        toodi[i - 1] = malloc(sizeof(char) * (my_strlen(argv[i]) + 1));
        toodi[i - 1][my_strlen(argv[i]) + 1] = '\0';
        while (j < my_strlen(argv[i])) {
            toodi[i - 1][j] = argv[i][j];
            j++;
        }
        j = 0;
        i++;
    }
    copyer(toodi, i - 1);
    free(toodi);
    return 0;
}
