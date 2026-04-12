DinoHunt.out: main.o player.o enemies.o room.o roomObject.o hazards.o dinoHunt.o weapons.o
	g++ main.o player.o enemies.o room.o roomObject.o hazards.o dinoHunt.o weapons.o -o DinoHunt.out

main.o: src/main.cpp
	g++ -c src/main.cpp -o main.o

player.o: src/player.h
	g++ -c src/player.cpp -o player.o

enemies.o: src/enemies.h
	g++ -c src/enemies.cpp -o enemies.o

room.o: src/room.h
	g++ -c src/room.cpp -o room.o

roomObject.o: src/roomObject.h
	g++ -c src/roomObject.cpp -o roomObject.o

hazards.o: src/hazards.h
	g++ -c src/hazards.cpp -o hazards.o

dinoHunt.o: src/dinoHunt.h
	g++ -c src/DinoHunt.cpp -o dinoHunt.o

weapons.o: src/weapons.h
	g++ -c src/weapons.cpp -o weapons.o

run:
	./DinoHunt.out

clean:
	rm -f *.o DinoHunt.out