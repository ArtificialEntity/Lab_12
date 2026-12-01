#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "RUS");

    int array[2];

    long size = (char*)&array[1] - (char*)&array[0];

    printf("Размер интеджера: %ld байт\n", size);

    return 0;
}