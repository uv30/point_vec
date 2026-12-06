#include "point_vec.h"

extern Point new_point(unsigned char x, unsigned char y) {
	Point self;
	self.x = x;
	self.y = y;
	return self;
}

extern PointVec point_vec_new(void) {
	PointVec self;
	self.ptr = NULL;
	self.len = 0;
	self.capacity = 0;
	return self;
}

extern void point_vec_push(PointVec *self, Point point) {
	if (self->len == self->capacity) {
		self->capacity = (self->capacity == 0) ? 1 : self->capacity * 2;
		Point *temp = realloc(self->ptr, sizeof(Point) * self->capacity);
		if (temp == NULL) {
			printf("Error: out of memory\n");
			exit(EXIT_FAILURE);
		}
		self->ptr = temp;
	}
	self->ptr[self->len] = point;
	self->len++;
	return;
}

extern Point point_vec_pop(PointVec *self) {
	if (self->len != 0) {
		self->len--;
	}
	return self->ptr[self->len];
}

extern void point_vec_format(PointVec *self) {
	printf("PointVec {");
	for (size_t i = 0; i < self->len; i++) {
		printf(
			"Point {x: %d, y: %d}%s",
			self->ptr[i].x,
			self->ptr[i].y,
			(i + 1) < self->len ? ", " : ""
		); 
	}
	printf("}\n");
	return;
}

extern void simple(void) {
	printf("yep, it's literally that simple and it's past me now\n");
	printf("well, it was just a bunch of bullshit!! XO, haha....\n");
	return;
}
