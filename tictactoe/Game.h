#pragma once
#include "Board.h"
#include "Player.h"

class Game {
private:
	Board board;
	Player player1;
	Player player2;
	void makeMove(Player& player);

public:
	Game(Player player1, Player player2);
	
	void start();
};