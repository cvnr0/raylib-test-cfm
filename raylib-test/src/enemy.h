#ifndef ENEMY_H
#define ENEMY_H
#include "raylib.h"

class Enemy {

    private:
        Vector2 position;
        Rectangle enemyHitbox;


    public:
        Enemy(Vector2 position);
        void draw();
        void showHitbox();
        Rectangle getHitbox();


};


#endif