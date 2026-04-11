//
// Created by bricklj on 3/29/2026.
//

#ifndef DINO_HUNT_H
#define DINO_HUNT_H

#include "room.h"

class DinoHunt {
    int gridHeight;
    int gridWidth;
    int raptorCount;
    int hazardCount;
    Room rooms;
    bool gameOver;
    //Player player;

public:
    /**
     * @brief sets up the game elements
     * Starts a new game of Dino Hunt. This includes multiple steps for generation:
     * - Creating the room grid
     * - Populating the grid with hazards
     * - Setting up the player and placing them in a random room.
     */
    DinoHunt();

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

    /**
     * @brief Makes the rooms traversible for the player and other entities
     * For each room in the rooms array, notify them of their adjacent rooms. These rooms should be next
     * to them on the array, but remain null if outside the bounds of the grid.
     * These represent legal connections between rooms.
     */
    void setAdjacentRooms();

};

#endif