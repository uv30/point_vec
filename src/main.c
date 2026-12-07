#include "point_vec.h"

int main(void) {
	PointVec my_vec;
	Point point1 = new_point(2, 6);
	Point point2 = new_point(8, 7);
	point_vec_push(&my_vec, point1);
	point_vec_push(&my_vec, point2);
	point_vec_format(&my_vec);
	Point poped_point = point_vec_pop(&my_vec);
	point_vec_format(&my_vec);
	printf("poped point: Point {x: %d, y: %d}\n", poped_point.x, poped_point.y);
	return EXIT_SUCCESS;
}
