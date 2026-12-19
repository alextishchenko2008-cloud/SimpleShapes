#include "square.h"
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
