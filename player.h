#ifndef PLAYER_H
#define PLAYER_H

#include <SDL2/SDL.h>

typedef struct {
    float x, y;
    int w, h;
} Player;

extern Player player;

void player_init(void);
void player_handle_input(const Uint8* keystates, float dt);
void player_render(void);

#endif
