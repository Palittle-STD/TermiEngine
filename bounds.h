#ifndef BOUNDS
#define BOUNDS

int boundX(int x, int min, int max) {
    if (x < min) {
		return min;
	}
    if (x > max) {
		return max;
	}
    return x;
}

int boundY(int y, int min, int max) {
    if (y < min) {
		return min;
	}
    if (y > max) {
		return max;
	}
    return y;
}

#endif