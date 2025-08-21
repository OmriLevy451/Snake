#pragma once

#include "point.h"

class SnakeB
{
private:
	Point body[7];
	char ch;
	int backgroundColor;
public:
	void init(const Point& head, char ch, int color); //Point& because it is essencially a struct and sending by REF is saving space and runtime.
	void move(gameconfig::eKeys direction);
};

