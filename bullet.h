#ifndef BULLET_H
#define BULLET_H

#include <SDL2/SDL.h>
#include <stdbool.h>

typedef struct {
    float x, y;
    int w, h;
    bool active;
} Bullet;

#define MAX_BULLETS 10

extern Bullet bullets[MAX_BULLETS];

void bullets_init(void);
void bullets_update(float dt);
void bullets_render(void);
void bullets_fire(float x, float y);

#endif
