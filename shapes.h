#ifndef SHAPES_H
#define SHAPES_H

typedef struct Square Square;

struct Square {
    const char *name;
    double side;
    double (*area)(Square *self);
};

Square *square_create(void);
double square_area(Square *self);

typedef struct Rectangle Rectangle;

struct Rectangle {
    const char *name;
    double width;
    double height;
    double (*area)(Rectangle *self);
};

Rectangle *rectangle_create(void);
double rectangle_area(Rectangle *self);

typedef struct Triangle Triangle;

struct Triangle {
    const char *name;
    double base;
    double height;
    double (*area)(Triangle *self);
};

Triangle *triangle_create(void);
double triangle_area(Triangle *self);

#endif
