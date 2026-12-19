#ifndef RECTANGLE_H
#define RECTANGLE_H

typedef struct Rectangle Rectangle;

struct Rectangle {
    const char *name;
    double width;
    double height;
    double (*area)(Rectangle *self);
};

Rectangle *rectangle_create(void);
double rectangle_area(Rectangle *self);

#endif
