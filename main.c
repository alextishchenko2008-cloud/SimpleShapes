#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#ifdef _WIN32
#define NOGDI
#include <windows.h>
#endif
#include "square.h"
#include "rectangle.h"
#include "triangle.h"

double read_size(const char *prompt);

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    // 1. Создаём три фигуры.
    Square *s = square_create();
    Rectangle *r = rectangle_create();
    Triangle *t = triangle_create();

    if (s == NULL || r == NULL || t == NULL) {
        puts("Не удалось выделить память.");
        free(s);
        free(r);
        free(t);
        return 1;
    }

    // 2. Выбираем фигуру, вводим размеры и вызываем метод area.
    while (1) {
        int choice;
        printf("\n1 - %s   2 - %s   3 - %s   0 - Выход\n", s->name, r->name, t->name);
        printf("Номер фигуры: ");
        if (scanf("%d", &choice) != 1 || choice == 0) break;

        if (choice == 1) {
            s->side = read_size("Сторона");
            if (s->side == 0) break;
            printf("Площадь = %g\n", s->area(s));
        } else if (choice == 2) {
            r->width = read_size("Ширина");
            r->height = read_size("Высота");
            if (r->height == 0) break;
            printf("Площадь = %g\n", r->area(r));
        } else if (choice == 3) {
            t->base = read_size("Основание");
            t->height = read_size("Высота");
            if (t->height == 0) break;
            printf("Площадь = %g\n", t->area(t));
        } else {
            puts("Выберите номер от 0 до 3.");
        }
    }

    // 3. Освобождаем память.
    free(s);
    free(r);
    free(t);
    return 0;
}

// Читаем один положительный размер. Ноль означает конец ввода.
double read_size(const char *prompt)
{
    char text[32], extra;
    double x;

    while (1) {
        printf("%s: ", prompt);
        if (scanf("%31s", text) != 1) return 0;
        for (int i = 0; text[i] != '\0'; i++) {
            if (text[i] == ',') text[i] = '.';
        }
        // Если после числа есть лишний символ, просим ввести заново.
        if (sscanf(text, "%lf%c", &x, &extra) == 1 && x > 0 && isfinite(x)) return x;
        puts("Введите число больше нуля.");
    }
}
