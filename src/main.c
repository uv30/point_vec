#ifndef POINT_VEC_H
#define POINT_VEC_H
#include "point_vec.h"
#endif /*POINT_VEC_H*/

int main(void) {
	PointVec my_vec;

	Point point1 = new_point(2, 6);
	Point point2 = new_point(8, 7);

	printf("here is how fucking simple it is, i'm going to call simple next:\n");
	simple();
	point_vec_push(&my_vec, point1);
	point_vec_push(&my_vec, point2);

	assert(my_vec.len == 2 && "Error: there is a bug in the implmentation of the fuction point_vec_push");

	point_vec_format(&my_vec);

	Point poped_point = point_vec_pop(&my_vec);
	assert(my_vec.len == 1 && "Error: there is a bug in the implmentation of the fuction point_vec_push");

	point_vec_format(&my_vec);


	printf("poped point: Point {x: %d, y: %d}\n", poped_point.x, poped_point.y);

	return EXIT_SUCCESS;
}

