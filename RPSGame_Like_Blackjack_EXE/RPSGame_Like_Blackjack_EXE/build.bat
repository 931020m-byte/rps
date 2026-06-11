@echo off
chcp 65001 >nul
title 編譯猜拳遊戲

echo 正在編譯 RPSGame.exe ...
g++ main.cpp RPSGame.cpp -o RPSGame.exe -std=c++17

if exist RPSGame.exe (
    echo 編譯成功：RPSGame.exe
) else (
    echo 編譯失敗，請確認已安裝 MinGW g++。
)

pause
