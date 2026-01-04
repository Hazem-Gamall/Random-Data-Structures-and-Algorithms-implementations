#include "line.h"

line::line(int b) :b(b) {}

void line::shiftRight() {
	b = b << 1;
}

void line::shiftLeft() {
	b = b >> 1;
}

int line::getxl() {
	return xl;
}

int line::getxr() {
	return xr;
}