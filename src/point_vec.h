#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

typedef struct {
	unsigned char x;
	unsigned char y;
} Point;

typedef struct {
	Point *ptr;
	size_t len;
	size_t capacity;
} PointVec;

extern Point new_point(unsigned char x, unsigned char y);
extern PointVec point_vec_new(void);
extern void point_vec_push(PointVec *self, Point point);
extern Point point_vec_pop(PointVec *self);
extern void point_vec_format(PointVec *self);
extern void simple(void);
