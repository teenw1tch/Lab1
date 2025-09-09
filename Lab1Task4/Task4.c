#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

void name() {
    setlocale(LC_CTYPE, "Russian");

    printf("..........................................................\n");
    printf(".                                                        .\n");
    printf(".        Тема: Разработка консольного приложения         .\n");
    printf(". Выполнила: Лапшинова Полина                            .\n");
    printf(". Студентка группы бИД-252                               .\n");
    printf(".                                                        .\n");
    printf("..........................................................\n");
}

void date() {
    printf(" _  _      _    _      _   _   \n");
    printf("  |  |    | |    |    | | |    \n");
    printf(" _  _     | |   _     | |  _   \n");
    printf("|  |      | |  |      | |   |  \n");
    printf(" _  _      _    _      _   _   \n");
}

int main() {
    name();   
    date();   

    getchar(); 
    return 0;
}