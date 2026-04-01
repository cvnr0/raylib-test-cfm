#ifndef BLOCK_H
#define BLOCK_H
#include "raylib.h"

class Block {

    private:
        Vector2 position;
        Rectangle hitbox;
    public:
        Block(Vector2 position);
        void draw();
        void showHitbox();
        Rectangle getHitbox();
        



};




#endif