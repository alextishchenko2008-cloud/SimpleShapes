#include "shapes.h"
#include <stdlib.h>

double square_area(Square *self)
{
    return self->side * self->side;
}

Square *square_create(void)
{
    Square *s = malloc(sizeof(Square));
    if (s == NULL) return NULL;

    s->name = "Квадрат";
    s->side = 4;
    s->area = square_area;
    return s;
}

double rectangle_area(Rectangle *self)
{
    return self->width * self->height;
}

Rectangle *rectangle_create(void)
{
    Rectangle *r = malloc(sizeof(Rectangle));
    if (r == NULL) return NULL;

    r->name = "Прямоугольник";
    r->width = 5;
    r->height = 3;
    r->area = rectangle_area;
    return r;
}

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
