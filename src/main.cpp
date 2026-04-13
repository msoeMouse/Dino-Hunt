//
// Created by bricklj on 3/23/2026.
// Jack Brickl, Mason Biehn, Kaden Christie
//

#include "dinoHunt.h"
#include <ctime>
#include <cstdlib>

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    DinoHunt game;
    game.start();
    return 0;
}
