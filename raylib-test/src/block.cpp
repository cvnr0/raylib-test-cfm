#include "block.h"


Block::Block(Vector2 position){
    this -> position = position;
    hitbox = {position.x, position.y, 45, 45};
}

void Block::draw(){
    DrawRectangle(position.x, position.y, 45, 45, BLUE);
}

void Block::showHitbox(){
    DrawRectangleLines(position.x, position.y, 45, 45, BLACK);
}

Rectangle Block::getHitbox(){
    return Block::hitbox;
}