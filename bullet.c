#include <SDL2/SDL.h>
#include "game.h"
#include "player.h"
#include "bullet.h"




extern SDL_Renderer* gRenderer;  
Bullet bullets[MAX_BULLETS];

void bullets_init(void) {
    for (int i = 0; i < MAX_BULLETS; i++) bullets[i].active = false;
}

void bullets_update(float dt) {
    float speed = 300.0f;
    for (int i = 0; i < MAX_BULLETS; i++) {
        if (bullets[i].active) {
            bullets[i].y -= speed * dt;
            if (bullets[i].y + bullets[i].h < 0) bullets[i].active = false;
        }
    }
}

void bullets_render(void) {
    SDL_SetRenderDrawColor(gRenderer, 255, 255, 0, 255);
    for (int i = 0; i < MAX_BULLETS; i++) {
        if (bullets[i].active) {
            SDL_Rect rect = { (int)bullets[i].x, (int)bullets[i].y, bullets[i].w, bullets[i].h };
            SDL_RenderFillRect(gRenderer, &rect);
        }
    }
}

void bullets_fire(float x, float y) {
    for (int i = 0; i < MAX_BULLETS; i++) {
        if (!bullets[i].active) {
            bullets[i].x = x;
            bullets[i].y = y;
            bullets[i].w = 5;
            bullets[i].h = 10;
            bullets[i].active = true;
            break;
        }
    }
}

