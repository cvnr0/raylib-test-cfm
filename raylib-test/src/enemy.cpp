#include "raylib.h"
#include "enemy.h"

Enemy::Enemy(Vector2 position){
    this -> position = position;
    enemyHitbox = {position.x-10, position.y-10, 25, 25};
}


void Enemy::draw(){
    DrawTriangle({position.x, position.y-25}, {position.x-25, position.y+25}, {position.x+25, position.y+25}, RED);
}

void Enemy::showHitbox(){
    DrawRectangleLines(enemyHitbox.x, enemyHitbox.y, 25, 25, BLACK);
}

Rectangle Enemy::getHitbox(){
    return enemyHitbox;
}