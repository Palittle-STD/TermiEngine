#ifndef MAP
#define MAP

#include <stdio.h>

void drawMap(char* map[], int size) {
	for (int i = 0; i < size; i++) {
		printf("%s", map[i]);
	}
}

#endif