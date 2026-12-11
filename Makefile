run:
	./target/main

build: src/main.c src/point_vec.c src/point_vec.h
	gcc -c -o target/point_vec.o src/point_vec.c
	gcc -c -o target/main.o src/main.c -Isrc
	ar rcs target/libpoint_vec.a target/point_vec.o
	gcc target/main.o -Ltarget -lpoint_vec -o target/main
