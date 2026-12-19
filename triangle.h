#ifndef TRIANGLE_H
#define TRIANGLE_H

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
