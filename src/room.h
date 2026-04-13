//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_ROOM_H
#define DINO_HUNT_ROOM_H
#include <vector>

/**
 * @class Room
 * @brief represents a room in the Dino Hunt game
 * Can contain objects or players
 */
class RoomObject;
class Room {
private:
    Room* northRoom;
    Room* southRoom;
    Room* eastRoom;
    Room* westRoom;

    bool hasForest;
    std::vector<RoomObject*> objects;

public:
    /**
     * @brief creates a Room in the maze within the game
     */
    Room();

    /**
     * @brief clears the objects vector
     */
    ~Room();

    /**
     * @brief get the room above this one
     * @return the room north or null
     */
    Room* getNorth() const {
        return northRoom;
    }

    /**
     * @brief get the room below this one
     * @return the room south or null
     */
    Room* getSouth() const {
        return southRoom;
    }

    /**
     * @brief get the room right of this one
     * @return the room east or null
     */
    Room* getEast() const {
        return eastRoom;
    }

    /**
     * @brief get the room left of this one
     * @return the room west or null
     */
    Room* getWest() const {
        return westRoom;
    }

    /**
     * @brief Add an object to this room's memory of objects
     * @param obj RoomObject to add
     */
    void addObject(RoomObject* obj) {
        objects.push_back(obj);
    }

    /**
     * @brief Remove an object to this room's memory of objects
     * @param obj RoomObject to remove
     */
    void removeObject(RoomObject* obj);

    /**
     * @brief get the objects in this room
     * @return list of RoomObjects
     */
    const std::vector<RoomObject*>& getObjects() const {
        return objects;
    }
    /**
     * @brief gives hints for objects on adjacent tiles
     * Gives hints for the neighboring rooms (north, south, east, and west) of this
     * room so the player can make their next move.
     */
    void hintText();

    /**
     * @brief When a dense forest is created, call this method so the tile can override hint text
     */
    void setDenseForest(bool hasForest);

    /**
     * @brief return if the tile is flagged as a denseForest
     * @return true if the tile has a denseForest
     */
    bool getHasForest() const {
        return hasForest;
    }

    /**
     * @brief reference the room above this one
     * @param northRoom room above this one
     */
    void setNorthRoom(Room* northRoom);
    /**
     * @brief reference the room below this one
     * @param southRoom room below this one
     */
    void setSouthRoom(Room* southRoom);
    /**
     * @brief reference the room east of this one
     * @param eastRoom room right of this one
     */
    void setEastRoom(Room* eastRoom);
    /**
     * @brief reference the room west of this one
     * @param westRoom room left of this one
     */
    void setWestRoom(Room* westRoom);
};

#endif //DINO_HUNT_ROOM_H