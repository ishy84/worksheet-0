CC=gcc
CFLAGS=-Wall

all: hello pointers swap array2d tic

hello: hello-world.cpp
	clang++ hello-world.cpp -o hello

pointers: pointers.c
	$(CC) $(CFLAGS) pointers.c -o pointers

swap: swap.c swap.h
	$(CC) $(CFLAGS) swap.c -o swap

array2d: array2d.c array2d.h
	$(CC) $(CFLAGS) array2d.c -o array2d

tic: tic_tac_toe.c tic_tac_toe.h
	$(CC) $(CFLAGS) tic_tac_toe.c -o tic

clean:
	rm -f hello pointers swap array2d tic *.o
