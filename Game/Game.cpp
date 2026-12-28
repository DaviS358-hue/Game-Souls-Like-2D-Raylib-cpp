//
// Created by santana on 27/12/2026.
//
#include "Game.h"
#include  "raylib.h"
Game::Game(int witdth, int height,int fps ,const char *title,  Player* player, const char* texture2_d_) : witdth(witdth), height(height), fps(fps), title(title) , player(player), texture2_d_(texture2_d_) {
    InitWindow(witdth, height, title);
    SetTargetFPS(fps);
    this->player->setTexture2D(LoadTexture(texture2_d_));
}

Game::~Game() {
    CloseWindow();
}

void Game::run() {

    update();
    draw();


}



void Game::update() {
    this->player->move();
    this->player->atack();
    // applyPhysics(*this->player, GetFrameTime());
}

void Game::draw() {
    BeginDrawing();
    ClearBackground(RAYWHITE);
    this->player->draw();
    EndDrawing();
}

// void Game::applyPhysics(Actor& actor, float dt) {
//     // 1. Gravidade global da janela
//     float vy = actor.getVelocityY() + this->gravity * dt;
//     actor.setVelocityY(vy);
//
//     // 2. Atualiza posição
//     actor.setPositionX(actor.getPositionX() + actor.getVelocityX() * dt);
//     actor.setPositionY(actor.getPositionY() + vy * dt);
//
//     // 3. Limite do chão (baseado na altura da janela)
//     float groundY = static_cast<float>(GetScreenHeight()) - 64.0f; // 64 = altura do sprite
//     if (actor.getPositionY() >= groundY) {
//         actor.setPositionY(groundY);
//         actor.setVelocityY(0.0f);
//         actor.setIsGraunded(true);
//     }
//
//     // 4. Limites laterais da janela (não deixa sair da tela)
//     float maxX = static_cast<float>(GetScreenWidth()) - 64.0f; // 64 = largura do sprite
//     if (actor.getPositionX() < 0.0f) {
//         actor.setPositionX(0.0f);
//     } else if (actor.getPositionX() > maxX) {
//         actor.setPositionX(maxX);
//     }
// }

