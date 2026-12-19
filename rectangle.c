#include "rectangle.h"
#include <stdlib.h>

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
