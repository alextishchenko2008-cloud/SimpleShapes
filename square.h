#ifndef SQUARE_H
#define SQUARE_H

typedef struct Square Square;

struct Square {
    const char *name;
    double side;
    double (*area)(Square *self);
};

Square *square_create(void);
double square_area(Square *self);

#endif
