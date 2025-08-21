#include <iostream>
#include <conio.h> //_KBHIT
#include <windows.h> //SLEEP 

using namespace std;

#include "snake.h"
#include "gameconfig.h"
#include "point.h"
#include "snakeB.h"

void test();
//void movingStar();
void movingStarInBoard();
void drawBorder();
void movingStarInBoardSomewhere();
void drawBorderSomewhere();

void movingStarInBoardSomewhereWithPoint();
void snakeTester();

int main() {

	//test();
	//movingStar();
	//movingStarInBoard();
	//movingStarInBoardSomewhere();
	//movingStarInBoardSomewhereWithPoint();

	snakeTester();

	gotoxy(0, gameconfig::GAME_HEIGHT+gameconfig::MIN_Y + 2); //puts the END_MESSAGE at the end of the console.
	return 0;
}

void test() {



	while (true) {
		cout << "Waiting for Key" << endl;
		if (_kbhit())
		{
			
			char pressedChar = _getch();
			cout << "Pressed char:" << pressedChar <<endl;
		}
		cout << "another itiration" << endl;
		Sleep(250);
	}

}
void movingStar() {

	int x = 1, y = 1;

	while (!_kbhit() || _getch() != 27) //continue runnning as long as ESC is not hit. if a key was not hit kbhit is false. so !kbhit is true when NOTHING is stuck. when ESC is hit. Kbhit is false and getch also.
	{
		gotoxy(x, y);
		cout << "*";
		Sleep(100);
		gotoxy(x, y);
		cout << " ";

		++x;
		if (x == 80)
			x = 1;
		++y;
		if (y == 20)
			y = 1;

		

	}
}
void movingStarInBoard() {

	drawBorder();

	int x = 1, y = 1;

	while (!_kbhit() || _getch() != 27) //continue runnning as long as ESC is not hit. if a key was not hit kbhit is false. so !kbhit is true when NOTHING is stuck. when ESC is hit. Kbhit is false and getch also.
	{
		gotoxy(x, y);
		cout << "*";
		Sleep(100);
		gotoxy(x, y);
		cout << " ";

		++x;
		if (x > gameconfig::GAME_WIDTH)
			x = 1;
		++y;
		if (y > gameconfig::GAME_HEIGHT)
			y = 1;



	}
}
void drawBorder()
{

	for (int col = 0; col <= gameconfig::GAME_WIDTH + 1; col++) //if i want to play in a X=4 board. I need a border of X=6. edge to the left and edge to the right.
	{
		gotoxy(col, 0);
		cout << "-";

		gotoxy(col,gameconfig::GAME_HEIGHT+1);
		cout << "_";
	}


	for (int row = 0; row <= gameconfig::GAME_HEIGHT + 1; row++) 
	{
		gotoxy(0, row);
		cout << "|";

		gotoxy(gameconfig::GAME_WIDTH+1,row);
		cout << "|";
	}
}\
void drawBorderSomewhere()
{

	for (int col = gameconfig::MIN_X; col < gameconfig::GAME_WIDTH+ gameconfig::MIN_X; col++) //if i want to play in a X=4 board. I need a border of X=6. edge to the left and edge to the right.
	{
		gotoxy(col, gameconfig::MIN_Y-1);
		cout << "-";

		gotoxy(col, gameconfig::GAME_HEIGHT + gameconfig::MIN_Y);
		cout << "_";
	}


	for (int row = gameconfig::MIN_Y-1; row <= gameconfig::GAME_HEIGHT + gameconfig::MIN_Y; row++)
	{
		gotoxy(gameconfig::MIN_X-1, row);
		cout << "|";

		gotoxy(gameconfig::GAME_WIDTH + gameconfig::MIN_X, row);
		cout << "|";
	}
}
void movingStarInBoardSomewhere() {

	drawBorderSomewhere();

	int x = gameconfig::MIN_X, y = gameconfig::MIN_Y; //Moves the relevtive (0,0) point to the new location of the board.

	while (!_kbhit() || _getch() != 27) //continue runnning as long as ESC is not hit. if a key was not hit kbhit is false. so !kbhit is true when NOTHING is stuck. when ESC is hit. Kbhit is false and getch also.
	{
		gotoxy(x, y);
		cout << "*";
		Sleep(100);
		gotoxy(x, y);
		cout << " ";

		++x;
		if (x == gameconfig::GAME_WIDTH+gameconfig::MIN_X) //finds the new boarder of the moved board.
			x = gameconfig::MIN_X;
		
		++y;
		if (y == gameconfig::GAME_HEIGHT+gameconfig::MIN_Y)
			y = gameconfig::MIN_Y;



	}
}

void movingStarInBoardSomewhereWithPoint() {

	drawBorderSomewhere();

	Point p;//Moves the relevtive (0,0) point to the new location of the board.
	p.init(1, 1);

	while (true) //continue runnning as long as ESC is not hit. if a key was not hit kbhit is false. so !kbhit is true when NOTHING is stuck. when ESC is hit. Kbhit is false and getch also.
	{
		int keyPressed = 0;
		if (_kbhit())
		{
			keyPressed = _getch();
			if (keyPressed == (int)gameconfig::eKeys::ESC)
				break;
		}
		p.draw('*', BACKGROUND_RED);//For red colored *
		Sleep(15);
		p.draw(' ', FOREGROUND_RED|FOREGROUND_GREEN|FOREGROUND_BLUE); //To make black background - combine all colors.
		p.move((gameconfig::eKeys)keyPressed);
	}
}

void snakeTester()
{

	drawBorderSomewhere();

	SnakeB s;//Moves the relevtive (0,0) point to the new location of the board.
	Point head;
	head.init(2, 2);
	s.init(head, ' ', gameconfig::COLORS[1]);

	while (true) //continue runnning as long as ESC is not hit. if a key was not hit kbhit is false. so !kbhit is true when NOTHING is stuck. when ESC is hit. Kbhit is false and getch also.
	{
		int keyPressed = 0;
		if (_kbhit())
		{
			keyPressed = _getch();
			if (keyPressed == (int)gameconfig::eKeys::ESC)
				break;
		}
		s.move((gameconfig::eKeys)keyPressed); //No need for the other code that shows in other itirations because the drawing of the snake is done during move.
		Sleep(100);
	}

}