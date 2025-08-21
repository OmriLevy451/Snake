#include "point.h"
#include "gameconfig.h"
#include "snake.h"

#include <iostream>
#include <Windows.h> //colors
using namespace std;

void Point::init(int x, int y)
{
	this->x = x; //THIS means that X is the parameter of the function. we equate the this->x to the INPUT.
	this->y = y;
	diff_x = 1;
	diff_y = 0;
}

void Point::draw(char ch, int backcolor)
{
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), backcolor);

	gotoxy(x + gameconfig::MIN_X - 1, y + gameconfig::MIN_Y - 1); //we use minX and minY to move the reletive (0,0)
	cout << ch;
}

void Point::move(gameconfig::eKeys key)
{

	switch (key)
	{

	case gameconfig::eKeys::LEFT:
		diff_x = -1;
		diff_y = 0;
		break;
	case gameconfig::eKeys::RIGHT:
		diff_x = 1;
		diff_y = 0;
		break;
	case gameconfig::eKeys::UP:
		diff_x = 0;
		diff_y = -1;
		break;
	case gameconfig::eKeys::DOWN:
		diff_x = 0;
		diff_y = 1;
		break;
	defult:
		break;
	}


	x += diff_x;
	if (x > gameconfig::GAME_WIDTH) //NOTE: because of INITIALIZATION x is already reletive to the new (0,0). so no need to add minX.
		x = 1;
	else if (x == 0)
		x = gameconfig::GAME_WIDTH;

	y += diff_y;
	if (y > gameconfig::GAME_HEIGHT)
		y = 1;
	else if (y == 0)
		y = gameconfig::GAME_HEIGHT;
}
