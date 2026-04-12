//
// Created by bricklj on 4/7/2026.
//

#include "weapon.h"
#include <iostream>

void DartGun::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        player -> giveDartAmmo(1);
        std::cout << "Obtained dart. You now have " << player -> getDartAmmo() <<
            " darts." << std::endl;
        remove();
    }
}

void FlareGun::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        player -> giveDartAmmo(1);
        std::cout << "Obtained flare. You now have " << player -> getFlareAmmo() <<
            " flares." << std::endl;
        remove();
    }
}
