#include <iostream>
#include "Board.h"
#include "Player.h"
#include "Game.h"
using namespace std;

int main()
{
    

    Player p1("Alice", 'X');
    Player p2("Keith", 'O');

    Game game(p1, p2);
    game.start();


    return 0;
}