#include "RPSGame.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>
using namespace std;

RPSGame::RPSGame() {
    playerChoice = 0;
    computerChoice = 0;
    playerWin = 0;
    computerWin = 0;
    drawCount = 0;
    totalRound = 0;

    srand(static_cast<unsigned int>(time(0)));
}

void RPSGame::showTitle() const {
    cout << "========================================" << endl;
    cout << "              猜拳遊戲" << endl;
    cout << "========================================" << endl;
    cout << "遊戲規則：剪刀贏布、石頭贏剪刀、布贏石頭" << endl;
    cout << endl;
}

void RPSGame::showMenu() const {
    cout << "請選擇你要出的拳：" << endl;
    cout << "1. 剪刀" << endl;
    cout << "2. 石頭" << endl;
    cout << "3. 布" << endl;
    cout << "請輸入 1 到 3：";
}

void RPSGame::inputPlayerChoice() {
    while (true) {
        cin >> playerChoice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "輸入錯誤，請輸入數字 1 到 3：";
            continue;
        }

        if (playerChoice >= 1 && playerChoice <= 3) {
            break;
        }

        cout << "輸入錯誤，請重新輸入 1 到 3：";
    }
}

void RPSGame::generateComputerChoice() {
    computerChoice = rand() % 3 + 1;
}

string RPSGame::choiceToString(int choice) const {
    if (choice == 1) {
        return "剪刀";
    } else if (choice == 2) {
        return "石頭";
    } else if (choice == 3) {
        return "布";
    } else {
        return "未知";
    }
}

void RPSGame::judgeWinner() {
    totalRound++;

    cout << endl;
    cout << "你出的是：" << choiceToString(playerChoice) << endl;
    cout << "電腦出的是：" << choiceToString(computerChoice) << endl;

    if (playerChoice == computerChoice) {
        cout << "結果：平手！" << endl;
        drawCount++;
    } else if (
        (playerChoice == 1 && computerChoice == 3) ||
        (playerChoice == 2 && computerChoice == 1) ||
        (playerChoice == 3 && computerChoice == 2)
    ) {
        cout << "結果：你贏了！" << endl;
        playerWin++;
    } else {
        cout << "結果：電腦贏了！" << endl;
        computerWin++;
    }
}

void RPSGame::showScore() const {
    cout << endl;
    cout << "目前戰績：" << endl;
    cout << "總回合數：" << totalRound << endl;
    cout << "玩家勝場：" << playerWin << endl;
    cout << "電腦勝場：" << computerWin << endl;
    cout << "平手次數：" << drawCount << endl;
    cout << "----------------------------------------" << endl;
}

bool RPSGame::askContinue() const {
    char answer;

    while (true) {
        cout << endl;
        cout << "是否繼續遊玩？(y/n)：";
        cin >> answer;

        if (answer == 'y' || answer == 'Y') {
            return true;
        } else if (answer == 'n' || answer == 'N') {
            return false;
        } else {
            cout << "輸入錯誤，請輸入 y 或 n。" << endl;
        }
    }
}

void RPSGame::startGame() {
    bool playing = true;

    showTitle();

    while (playing) {
        showMenu();
        inputPlayerChoice();
        generateComputerChoice();
        judgeWinner();
        showScore();

        playing = askContinue();
        cout << endl;
    }

    cout << "遊戲結束，感謝遊玩！" << endl;
}
