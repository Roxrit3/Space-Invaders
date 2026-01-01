#include <stdio.h>
#include <stdbool.h>
#include "game.h"
#include "player.h"
#include "bullet.h"


int main(int argc, char* argv[]) {
    (void)argc;
    (void)argv;

    /* Načtení highscores ze souboru */
    load_highscores();

    if (!game_init()) {
        return 1;
    }

    bool exit_program = false;

    while (!exit_program) {
        MenuOption choice = show_menu();

        switch (choice) {
            case MENU_START: {
                reset_game();
                game_loop();

                /* po skončení hry */
                int final_score = score;

                if (check_highscore(final_score)) {
                    add_highscore(final_score);
                }
                break;
            }

            case MENU_HIGHSCORE:
                show_highscores();
                break;

            case MENU_EXIT:
                exit_program = true;
                break;
        }
    }

    game_cleanup();
    return 0;
}
