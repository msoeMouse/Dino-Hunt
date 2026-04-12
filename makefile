DinoHunt.out: main.o player.o enemies.o room.o roomObject.o hazards.o dinoHunt.o weapons.o
	g++ main.o player.o enemies.o room.o roomObject.o hazards.o dinoHunt.o weapons.o -o DinoHunt.out

main.o: main.cpp
	g++ -c main.cpp -o main.o

player.o: player.h
	g++ -c player.cpp -o player.o

enemies.o: enemies.h
	g++ -c enemies.cpp -o enemies.o

room.o: room.h
	g++ -c room.cpp -o room.o

roomObject.o: roomObject.h
	g++ -c roomObject.cpp -o roomObject.o

hazards.o: hazards.h
	g++ -c hazards.cpp -o hazards.o

dinoHunt.o: dinoHunt.h
	g++ -c DinoHunt.cpp -o dinoHunt.o

weapons.o: weapons.h
	g++ -c weapons.cpp -o weapons.o

run:
	./DinoHunt.out

clean:
	rm -f *.o DinoHunt.out