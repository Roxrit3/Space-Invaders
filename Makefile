CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -g -fsanitize=address `sdl2-config --cflags`
LDFLAGS = `sdl2-config --libs` -lSDL2_ttf -fsanitize=address

TARGET = space-invaders
OBJ = main.o game.o player.o bullet.o

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $@ $(LDFLAGS)

main.o: main.c
	$(CC) $(CFLAGS) -c main.c

game.o: game.c
	$(CC) $(CFLAGS) -c game.c

player.o: player.c
	$(CC) $(CFLAGS) -c player.c

bullet.o: bullet.c
	$(CC) $(CFLAGS) -c bullet.c

clean:
	rm -f *.o $(TARGET)
