DinoHunt.out: main.o player.o enemies.o room.o roomObject.o hazards.o dinoHunt.o weapons.o
	g++ main.o player.o enemies.o room.o roomObject.o hazards.o dinoHunt.o weapons.o -o DinoHunt.out

main.o: src/main.cpp
	g++ -c main.cpp -o main.o

player.o: src/player.h
	g++ -c player.cpp -o player.o

enemies.o: src/enemies.h
	g++ -c enemies.cpp -o enemies.o

room.o: src/room.h
	g++ -c room.cpp -o room.o

roomObject.o: src/roomObject.h
	g++ -c roomObject.cpp -o roomObject.o

hazards.o: src/hazards.h
	g++ -c hazards.cpp -o hazards.o

dinoHunt.o: src/dinoHunt.h
	g++ -c DinoHunt.cpp -o dinoHunt.o

weapons.o: src/weapons.h
	g++ -c weapons.cpp -o weapons.o

run:
	./DinoHunt.out

clean:
	rm -f *.o DinoHunt.out