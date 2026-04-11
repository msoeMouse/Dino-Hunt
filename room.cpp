//
// Created by bricklj on 4/11/2026.
//

#include "room.h"

Room::Room() {
    neighboringRooms = new NeighboringRoom*[4];
    hasForest = false;
}
