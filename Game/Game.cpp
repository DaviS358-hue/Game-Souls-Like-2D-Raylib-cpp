//
// Created by santana on 27/12/2026.
//
#include "Game.h"
#include  "raylib.h"
Game::Game(int witdth, int height,int fps ,const char *title) : witdth(witdth), height(height), fps(fps), title(title) {
    InitWindow(witdth, height, title);
    SetTargetFPS(fps);
}

Game::~Game() {
    CloseWindow();
}

void Game::run() {
    BeginDrawing();
    update();
    draw();
    EndDrawing();
}



void Game::update() {
}

void Game::draw() {
    ClearBackground(RAYWHITE);
}

