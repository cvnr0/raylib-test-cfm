#ifndef PLAYER_H
#define PLAYER_H
#include "raylib.h"

class Player {

    private:
        Vector2 position;
        Vector2 startPos;
        float speed;
        float velocityY;
        float jumpHeight;
        bool isGrounded;
        Rectangle playerHitbox;

    public:
        Player(Vector2 position);
        void draw();
        void update();
        void kill();
        void showHitbox();
        Rectangle getHitbox();

};



#endif