#ifndef GAME_H
#define GAME_H

#include <stdbool.h>

#define SCREEN_W 800
#define SCREEN_H 600
#define FPS 60

typedef enum {
    MENU_START,
    MENU_HIGHSCORE,
    MENU_EXIT
} MenuOption;

// --- Funkce ---
bool game_init(void);
void game_loop(void);
void game_cleanup(void);
MenuOption show_menu(void);
void reset_game(void);
void show_highscores(void);
void show_game_over(void);

// --- Highscore ---
void load_highscores(void);
bool check_highscore(int score);
void add_highscore(int score);

// --- Globální proměnné ---
extern int score;
extern int lives;

#endif
