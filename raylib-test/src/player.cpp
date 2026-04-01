#include "raylib.h"
#include "player.h"

Player::Player(Vector2 position){
    this -> position = position;
    startPos = position;
    speed = 300.0f;
    jumpHeight = -450.0f;
    velocityY = 0.0f;
    isGrounded = false;
    playerHitbox = {position.x-25, position.y-25, 50, 50};

}

void Player::draw(){
    DrawCircleV(position, 25, RED);
}

void Player::update(){
    float delta = GetFrameTime();
    float gravity = 1300.0f;
    if (IsKeyDown(KEY_A)) position.x -= speed*delta;
    if (IsKeyDown(KEY_D)) position.x += speed*delta;

    if (IsKeyPressed(KEY_SPACE) && isGrounded){
    velocityY = jumpHeight;
    }

    velocityY += gravity*delta;
    position.y += velocityY*delta;

    if (position.y >= 425) {
        position.y = 425;
        velocityY = 0;
        isGrounded = true;
    }
    else {
        isGrounded = false;
    }

    playerHitbox = {position.x-25, position.y-25, 50, 50};

}

void Player::kill(){
    position = startPos;
}

void Player::showHitbox(){
    DrawRectangleLines(playerHitbox.x, playerHitbox.y, playerHitbox.width, playerHitbox.height, BLACK);
}

Rectangle Player::getHitbox(){
    return playerHitbox;
}
