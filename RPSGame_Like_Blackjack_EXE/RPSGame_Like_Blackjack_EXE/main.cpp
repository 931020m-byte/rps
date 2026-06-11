#include "RPSGame.h"
#include <cstdlib>

int main() {
#ifdef _WIN32
    system("chcp 65001 > nul");
#endif

    RPSGame game;
    game.startGame();

    return 0;
}
