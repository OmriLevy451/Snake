#pragma once

class gameconfig {
public:
	enum class eKeys {LEFT='a', RIGHT='d', UP='w', DOWN='s', ESC=27};
	static constexpr int GAME_WIDTH = 15;
	static constexpr int GAME_HEIGHT = 10;

	//These two expressions are ment to move the board to the 'middle' of the console.
	static constexpr int MIN_X = 15;
	static constexpr int MIN_Y = 10;

	static const int COLORS[]; //Static arrays need to be declared in CPP file
	static const int NUM_OF_COLORS;
};