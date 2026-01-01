#include "game.h"
#include "player.h"
#include "bullet.h"


extern SDL_Renderer* gRenderer; 



Player player;

void player_init(void) {
    player.w = 50;
    player.h = 20;
    player.x = (SCREEN_W - player.w) / 2.0f;
    player.y = SCREEN_H - player.h - 10;
}

void player_handle_input(const Uint8* keystates, float dt) {
    float speed = 200.0f;

    if (keystates[SDL_SCANCODE_LEFT] && player.x > 0) {
        player.x -= speed * dt;
    }
    if (keystates[SDL_SCANCODE_RIGHT] && player.x + player.w < SCREEN_W) {
        player.x += speed * dt;
    }
}

void player_render(void) {
    SDL_Rect rect = {(int)player.x, (int)player.y, player.w, player.h};
    SDL_SetRenderDrawColor(gRenderer, 0, 255, 0, 255);
    SDL_RenderFillRect(gRenderer, &rect);
}
