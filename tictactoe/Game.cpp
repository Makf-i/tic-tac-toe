#include "Game.h"
#include "Board.h"
#include <iostream>

Game::Game(Player player1, Player player2) :player1(player1), player2(player2) {}


void Game::makeMove(Player& player) {
	while (true)
	{

		int position;
		std::cout << "Player" << player.getSymbol() << ", enter position(1-9): ";
		std::cin >> position;
		if (position >= 1 && position <= 9 && board.isEmpty(position))
		{
			board.placeMark(position, player.getSymbol());
			break;
		}
		else
		{
			std::cout << "Choose a valid position" << std::endl;
			continue;
		}
	}

}

void Game::start() {
	Player* currentPlayer = &player1;
	while (true) {
		makeMove(*currentPlayer);
		board.display();
		if (board.checkWin(currentPlayer->getSymbol())) break;

		if (board.isFull()) {
			std::cout << "Match ended in a DRAW!!" << std::endl;
			break;
		}

		currentPlayer = (currentPlayer == &player1) ? &player2 : &player1;
	}
}
