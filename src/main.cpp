#include "raylib.h"

int main(){
    InitWindow(800, 600, "snake");
    SetTargetFPS(60);
    int i, j, g, k;

    while(!WindowShouldClose()){
    BeginDrawing();
    ClearBackground(GREEN);

    for(j=0;  j<= 600; ){
        DrawRectangleLines(i, j, 25, 25, GRAY);
        i = i +25;
        if(i == 800){
            j = j+25;
            i = 0;
        }
    }
    DrawRectangle(g, k, 25, 25, WHITE);
    
    // координаты х
    if(IsKeyPressed(KEY_D)){
        g = g + 25;
    }
    else if(IsKeyPressed(KEY_A)){
        g = g - 25;
    }
    // координаты у
    else if(IsKeyPressed(KEY_W)){
        k = k - 25;
    }
    else if(IsKeyPressed(KEY_S)){
        k = k + 25;
    }
    

    EndDrawing();

    }

    CloseWindow();

}

