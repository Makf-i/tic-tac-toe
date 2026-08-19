#include "board.h"
#include <iostream>
#include <array>
#include <algorithm>
Board::Board()

{
	cells = { ' ', ' ', ' ',
			' ', ' ', ' ',
			' ', ' ', ' ' };
}

void Board::display() const
{
	std::cout << '\n';

	std::cout << ' ' << cells[0] << " | "
		<< cells[1] << " | "
		<< cells[2] << '\n';

	std::cout << "---+---+---\n";

	std::cout << ' ' << cells[3] << " | "
		<< cells[4] << " | "
		<< cells[5] << '\n';

	std::cout << "---+---+---\n";

	std::cout << ' ' << cells[6] << " | "
		<< cells[7] << " | "
		<< cells[8] << '\n';
}


bool Board::isEmpty(int position) const {
	return cells[position - 1] == ' '; //returns the condition (true or false)
}

void Board::placeMark(int position, char symbol) {
	cells[position - 1] = symbol;
}


bool Board::checkWin(char symbol) const {
	const std::array<std::array<int, 3>, 8> winningCombinations = { {{0, 1, 2},
														  {3, 4, 5},
														  {6, 7, 8},
														  {0, 3, 6},
														  {1, 4, 7},
														  {2, 5, 8},
														  {0, 4, 8},
														  {2, 4, 6}} };
	for (const auto& combination : winningCombinations)
	{
		if (cells[combination[0]] == symbol &&
			cells[combination[1]] == symbol &&
			cells[combination[2]] == symbol)
		{
			std::cout << "Player " << symbol << " has won the game";
			return true;
		}
	}

	return false;
}


bool Board::isFull() const {
	//if checkWin is false 
	//for (char cell : cells)
	//	if (cell == ' ')
	//	{
	//		return false;
	//	}
	//return true;

	//more refined
	return std::all_of(cells.begin(), cells.end(), [](int x) {return x != ' ';});
}




