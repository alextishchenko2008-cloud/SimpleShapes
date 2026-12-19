#include "triangle.h"
#include <stdlib.h>

double triangle_area(Triangle *self)
{
    return self->base * self->height / 2.0;
}

Triangle *triangle_create(void)
{
    Triangle *t = malloc(sizeof(Triangle));
    if (t == NULL) return NULL;

    t->name = "Треугольник";
    t->base = 5;
    t->height = 3;
    t->area = triangle_area;
    return t;
}
