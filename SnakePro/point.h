#pragma once
#include "gameconfig.h"

class Point
{
	int x;
	int y;
	int diff_x;//move for x
	int diff_y;//move for y

public:

	void init(int x, int y); //initialize point.
	void draw(char ch, int backcolor); //Draw the point.
	void move(gameconfig::eKeys key); //Move the point.
};

