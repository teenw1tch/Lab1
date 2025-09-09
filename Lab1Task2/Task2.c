#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_CTYPE, "Russian");

    printf("..........................................................\n");
    printf(".                                                        .\n");
    printf(".        Тема: Разработка консольного приложения         .\n");
    printf(". Выполнила: Лапшинова Полина                            .\n");
    printf(". Студентка группы бИД-252                               .\n");
    printf(".                                                        .\n");
    printf("..........................................................\n");

    getchar();
    return 0;
}