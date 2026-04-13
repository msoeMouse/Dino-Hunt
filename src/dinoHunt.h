//
// Created by bricklj on 3/29/2026.
//

#ifndef DINO_HUNT_H
#define DINO_HUNT_H

#include <string>

#include "room.h"
#include "roomObject.h"
#include "player.h"

/**
 * @class DinoHunt
 * @brief Main controller class for Dino Hunt game
 * Manages the 6x6 grid of rooms, coordinates game initialization,
 * handles game loop, and processes user input
 */
class DinoHunt {
    int gridSize;
    Room* rooms[6][6];
    bool gameOver;
    Player* player;
    bool debugMode;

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

    /**
     * @brief sets the game over state
     * @param state if true, the game is over
     */
    void setGameOver(bool state);

    /**
     * @brief Provides access to player object
     * @return Pointer to current player
     */
    Player* getPlayer();

    /**
     * Returns a specific room based on coordinates
     * @param row The row index
     * @param col The column index
     * @return Pointer to the Room at that location
     */
    Room* getRoom(int row, int col);
private:
    /**
     * @brief ends the game and deletes every gameObject, room, and player
     */
    void end();

    /**
     * @brief display the rules of the game
     */
    void displayRules();

    /**
     * @brief Cycles through the game state after a player move
     */
    void processTurn();

    /**
     * @brief displays a prompt for controls, waits for user input
     */
    void controlPrompt();

    /**
     * @brief handles the user input, case-insensitive
     * A character is input from controlPrompt(), then this method determines what happens next in the program.
     * n/s/w/e directional input.
     * d fire the dart gun, should bring the user to a separate input screen to choose direct.
     * h bring up the displayRules prompt again.
     * m toggle debug mode.
     * @param input the user's input
     */
    void handleInput(std::string input);

    /**
     * @brief Makes the rooms traversible for the player and other entities
     * For each room in the rooms array, notify them of their adjacent rooms. These rooms should be next
     * to them on the array, but remain null if outside the bounds of the grid.
     * These represent legal connections between rooms.
     */
    void setAdjacentRooms();

    /**
     * @brief sets up the objects in the map
     * Creates objects and randomly place them throughout the map
     */
    void initializeObjects();

    /**
     * @brief Adds an object type to a random tile on the grid
     * Adds an item to the grid (based on type and additional conditions)
     * This will require calling the room's addObject method AND setting the roomObject reference
     * @param type String that determines behavior or object to create.
     */
    void createObject(std::string type);

    /**
     * @brief finds a space on the grid not taken by any objects
     * Randomly select a space in the grid. If it has no objects, return that space. Otherwise, reroll
     * until the empty space is found.
     * @return The empty room on the grid.
     */
    Room* findEmptySpace();

    /**
     * @brief show the map in debug mode
     * When debug mode is enabled, at the start of each turn display a picture of the map, with icons for each
     * type of object
     */
    void debugScreen();

    /**
     * @brief Displays a legend for the icons used in debug mode
     */
    void debugLegend();

};

#endif