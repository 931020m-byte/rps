#ifndef RPSGAME_H
#define RPSGAME_H

#include <string>
using namespace std;

class RPSGame {
private:
    int playerChoice;
    int computerChoice;
    int playerWin;
    int computerWin;
    int drawCount;
    int totalRound;

public:
    RPSGame();

    void showTitle() const;
    void showMenu() const;
    void inputPlayerChoice();
    void generateComputerChoice();
    string choiceToString(int choice) const;
    void judgeWinner();
    void showScore() const;
    bool askContinue() const;
    void startGame();
};

#endif
