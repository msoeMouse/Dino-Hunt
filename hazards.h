//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_HAZARDS_H
#define DINO_HUNT_HAZARDS_H
#include "room.h"

class Hazard: public RoomObject {

};

class Pit: public Hazard {
public:
    void playerInteraction(Room* playersRoom);
};

class DenseForest: public Hazard {
public:
    void playerInteraction(Room* playersRoom);
};

#endif //DINO_HUNT_HAZARDS_H