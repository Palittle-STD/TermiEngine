#ifndef COLLISION
#define COLLISION

bool isColliding(int x1, int x2, int y1, int y2) {
	if (x1 == x2 && y1 == y2) {
		return true;
	}
	return false;
}

#endif