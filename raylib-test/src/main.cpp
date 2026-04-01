#include "raylib.h"
#include "player.h"
#include "enemy.h"
#include "block.h"

int main(){

    InitWindow(900, 600, "Hello World!");

    Player player1({450, 300});
    Enemy enemy1({500, 430});
    Block block1({300, 410});
    while (!WindowShouldClose()){

        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawLineEx({0,450}, {900,450}, 10, BLACK);
            player1.update();
            player1.draw();
            enemy1.draw();
            block1.draw();
            player1.showHitbox();
            enemy1.showHitbox();
            block1.showHitbox();
        EndDrawing();

        if (CheckCollisionRecs(player1.getHitbox(), enemy1.getHitbox())){
            player1.kill();
        }
        
    }



    CloseWindow();
    return 0;
}