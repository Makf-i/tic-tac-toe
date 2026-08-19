#include "Player.h"

Player::Player(std::string name, char symbol) : name(name), symbol(symbol) {}

char Player::getSymbol() const {
	return symbol;
}