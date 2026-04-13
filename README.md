# Dino-Hunt
Based on Wumpus Hunt, hunt down a T-Rex in a dense jungle while avoiding other dinosaurs and hazards


Team Members: John (Jack) Brickl, Mason Biehn, Kaden Christie


How to Run:
- Recommended version: g++ (Ubuntu 13.3.0-6ubuntu2~24.04.1) 13.3.0
- In ubuntu, type "make" to install the files (the output should be "DinoHunt.out")
- Type "make run" to run the program
- To delete the program output files, type "make clean"

To enter debug mode, type "m" when prompted for a command, which toggles a map and icons for debug mode.
To exit debug mode, type "m" to toggle the mode, disabling it.

Changes from stated design:
- Pits and Dense Forests now have a base class of "hazard"
- RoamingEnemy class renamed to Enemy
- Dart Guns only attack the tile next to the player, not fired in a straight line
- Pterodactyls cannot be killed by darts due to being a "hazard"