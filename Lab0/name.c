#include <locale.h>

#include <stdio.h>

void main()

{

	setlocale(LC_ALL, "RUS"); 

	puts("Моя программа"); 

	puts("Hello world!");

	puts("Нажмите Enter для продолжения...");

	getchar(); 

	puts("Продолжение программы");

	return 0;

}
