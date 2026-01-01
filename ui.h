#ifndef UI_H
#define UI_H

#include <stdbool.h>

typedef enum {
    STATE_PLAYING,
    STATE_GAME_OVER
} GameState;

void ui_init(void);
void ui_update(float dt);
void ui_render(void);
void ui_destroy(void);

void ui_add_score(int value);
void ui_player_hit(void);
GameState ui_get_state(void);
void ui_reset(void);

#endif
