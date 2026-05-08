#include "termiengine.h"
#include <conio.h>
#include <stdlib.h>

int main() {
	int x = 2;
	int y = 1;
	
	gotoXY(x, y);
	printf("P");

	while (1) {
		int input = getch();
		switch (input) {
			case 75:
			    x -= 1;
				gotoXY(x, y);
				printf("P");
				break;
			case 77:
			    x += 1;
				gotoXY(x, y);
				printf("P");
				break;
			case 27:
			    exit(0);
				break;
		}
		
		x = boundX(x, 0, 20);
	}
	
	return 0;
}
