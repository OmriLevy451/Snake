#include "snakeB.h"


void SnakeB::init(const Point& head, char ch, int color)
{
	this->ch = ch;
	this->backgroundColor = color;
	body[0] = head; //Possible because there is no dynamic allocation of memory
	body[0].draw(ch, backgroundColor);
	for (int i = 1; i < 7; i++)
	{
		body[i] = body[i - 1]; //All same char
		body[i].move((gameconfig::eKeys)0); //0 for defualt location which is right.
		body[i].draw(ch, backgroundColor);
	}

}
void SnakeB::move(gameconfig::eKeys direction)
{
	body[6].draw(' ', gameconfig::COLORS[0]); //colors[0] is black. //NOTICE this is draw of class point.//delete LAST bodypart
	for (int i = 6; i > 0; i--)//for every other piece of the snakes body
	{
		body[i] = body[i - 1];
	}
	body[0].move(direction);
	body[0].draw(ch, backgroundColor);


}//Basically: Deletes last bodypart. copy the rest of the parts to follow the trejectory. move the first body part to the intended direction. Make sure the others follow in the loop.