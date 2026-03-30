//
// Created by bricklj on 3/29/2026.
//

#ifndef DINO_HUNT_H
#define DINO_HUNT_H

class DinoHunt {
public:
    /**
     * @brief handles logic for starting the game, displaying intro text
     */
    void start();
private:
    /**
     * @brief display the rules of the game
     */
    void displayRules();

    /**
     * @brief displays a prompt for controls, waits for user input
     */
    void controlPrompt();
};

#endif