#pragma once

class line {
	int b;
	int xl;
	int xr;
public:
	line(int);
	void shiftRight();
	void shiftLeft();
	int getxl();
	int getxr();
};
