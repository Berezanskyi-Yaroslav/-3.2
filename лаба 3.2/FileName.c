#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
    system("chcp 65001 > nul");

    long long bytes;

    printf("Введіть кількість байтів > ");
    scanf("%lld", &bytes);

    double kilobytes = bytes / 1024.0;
    double megabytes = kilobytes / 1024.0;
    double gigabytes = megabytes / 1024.0;

    printf("\n%.12g КБ\n", kilobytes);
    printf("%.12g МБ\n", megabytes);
    printf("%.12g ГБ\n", gigabytes);

    return 0;
}