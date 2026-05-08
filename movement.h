#ifndef MOVEMENT
#define MOVEMENT

#include <stdio.h>

void gotoXY(int x, int y) {
	printf("\033[2J\033[H");
	printf("\033[%d;%dH", y, x);
}

#endif