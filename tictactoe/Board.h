#pragma once

#include <array>
#include "Player.h"

class Board
{
public:
    Board();

    void display() const;
    bool isEmpty(int position) const;
    void placeMark(int position, char symbol);
    bool checkWin(char symbol) const;
    bool isFull() const;

private:
    std::array<char, 9> cells;
};