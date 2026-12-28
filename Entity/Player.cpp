//
// Created by santana on 27/12/2026.
//

#include "Player.h"

#include "raylib.h"

Player::Player(int life, int velocityX, int velocityY, int strength, int positionX, int positionY, FrameStage frame_stage, const Animation& stage) : Actor(life, velocityX, velocityY, strength, positionX, positionY, frame_stage, stage) {
    // Linha 0: Parado (Idle) — em loop
    this->stage.setClip(FrameStage::Stop,       AnimClip{6, 0.12f, 0, true});

    // Linha 1: Correndo (Running) — em loop
    this->stage.setClip(FrameStage::Running,    AnimClip{6, 0.10f, 1, true});

    // Linha 2: Ataque com espada (Attacking) — não repete
    this->stage.setClip(FrameStage::Attacking,  AnimClip{6, 30.00f, 2, false});

    // Linha 3: Pulo (Jump) — não repete
    this->stage.setClip(FrameStage::Jump,       AnimClip{6, 0.12f, 3, false});

    // Linha 4: Levando dano / esquiva / recuo (TakeDamage) — não repete
    this->stage.setClip(FrameStage::TakeDamage, AnimClip{6, 0.10f, 4, false});

    // Linha 5: Morrendo (Died) — trava no último frame (caído no chão)
    this->stage.setClip(FrameStage::Died,       AnimClip{6, 0.15f, 5, false});
}

Player::~Player() {
    UnloadTexture(this->getTexture2D());
}

void Player::draw() {
    DrawTexturePro(
         this->texture2_d_,
         this->update(this->stage, this->stage.getClip(this->getStatus())),
         { float(this->positionX), float(this->positionY), 64.0f, 64.0f },
         { 0.0f, 0.0f },
         0.0f,
         WHITE
     );
}


void Player::move() {


    if (IsKeyDown(KEY_W)) {
        this->setStatus(FrameStage::Running);
        this->positionY -= this->velocity;
    }else if (IsKeyDown(KEY_D)) {
        this->setStatus(FrameStage::Running);
        this->positionX += this->velocityx;
    }else if (IsKeyDown(KEY_A)) {
        this->setStatus(FrameStage::Running);
        this->positionX -= this->velocityx;
    }else if (IsKeyDown(KEY_S)) {
        this->setStatus(FrameStage::Running);
        this->positionY += this->velocity;
    }else if (IsKeyPressed(KEY_SPACE)) {
        this->setStatus(FrameStage::Jump);
        this->positionY -= 20;
    }else {
        this->setStatus(FrameStage::Stop);
    }



}
void Player::atack() {
    if (IsKeyPressed(KEY_J)) {
        this->setStatus(FrameStage::Attacking);
    }
}

void Player::died() {}

void Player::takeDamage(int amount) {}



