//
// Created by bricklj on 3/23/2026.
// Jack Brickl, Mason Biehn, Kaden Christie
//

#include <iostream>

class DinoHunt {
    public:
    void start() {
        std::cout << "Welcome to Dino Hunt! Your goal: Hunt a T-Rex" << std::endl;
        std::cout << "It is currently sleeping in the same jungle that you are in"
                  << " but it is sleeping. You have a finite amount of darts to"
                  << " shoot it with. Run out of darts or die? You lose!" << std::endl;
        std::cout << "------------------------------------------------------" << std::endl;

        displayRules();
    }

private:
    void displayRules() {
        std::cout << "Rules:" << std::endl;
        std::cout << "1. There are two hazards:" << std::endl;
        std::cout << "   a. A bottomless pit" << std::endl;
        std::cout << "   b. Dense forest that hides the descriptions of any threat on this tile" << std::endl;

        std::cout << "2. There are two enemies:" << std::endl;
        std::cout << "   a. A hungry T-Rex that you need to hunt down to win the game" << std::endl;
        std::cout << "   b. Raptors that act similar to T-Rex, but the game does not end when defeated" << std::endl;

        std::cout << "3. You have a dart gun with 5 ammo that you can fire in any four directions, " << std::endl;
        std::cout << "   and it defeats the first T-Rex, Raptor, or Pterodactyl it encounters on its path" << std::endl;

        std::cout << "4. There is a flare gun weapon that reveals the information of neighboring " << std::endl;
        std::cout << "   squares and the potential hazards that occupy them" << std::endl;

        std::cout << "5. There are pterodactyls scattered around the field, they will pick you up " << std::endl;
        std::cout << "   and carry you to a random space when encountered" << std::endl;

        std::cout << "6. You can find more ammo for the dart gun and flare gun in the field" << std::endl;

        std::cout << "7. You can move in any 4 directions" << std::endl;
        std::cout << "----------------------------------------------------------------------" << std::endl;
    }
};
int main() {
    DinoHunt game;
    game.start();
    return 0;
}
