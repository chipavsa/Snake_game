#include "raylib.h"
#include <thread>
#include <chrono>
#include <random>

/* создадим функцию которрая будет ставить 'яблоки' в случайное
место 'пикселя' */
int apples(int ax){
    //int ax, ay;
    std::random_device rd;
    std::mt19937 gen(rd());
    std:: uniform_int_distribution <> dist(200, 600);
    ax = dist(gen);
    return ax;
}

int main(){
    InitWindow(800, 600, "snake");
    SetTargetFPS(60);
    int i, j, q, down;
    int g = 100;
    int k = 100;
    int applex, appley = 0;
    int ap = 25;
    int v = 0;
    float timer = 0.0;
    //float interval = 0.2;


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
    timer = timer + GetFrameTime();
    if(timer >= 0.2){
        g = g + ap; // для постоянного движения
        k = down + k;
        timer = 0;
    }
    DrawRectangle(g, k, 25, 25, WHITE);
    
    // координаты х
    if(IsKeyPressed(KEY_D)){
        g = g + 25;
        ap = 25;
        down = 0;
    }
    else if(IsKeyPressed(KEY_A)){
        g = g - 25;
        ap = -25;
        down = 0;
    }
    // координаты у
    else if(IsKeyPressed(KEY_W)){
        k = k - 25;
        ap = 0;
        down = -25;
    }
    else if(IsKeyPressed(KEY_S)){
        k = k + 25;
        ap = 0;
        down = 25;
    }
    
    // ставим яблоки и едим их
    if(applex == 0){
    applex = apples(1);
    appley = apples(1);
    // збавляюсь от чисел которые не кратны 25, ибо
    // такие не будут ровно становиться в 'пиксель'
    q = applex/25; //таким образом я нахожу самое 
    applex = q * 25; //близкое число которое кратно 25
    q = appley/25; // т.к int не даёт остатка, он даст самое близкое
    appley = q*25; //число на которое умножается кратное число 25
// простите за повторения, я не знаю как это объяснить по другому ._.
    }

    DrawRectangle(applex, appley, 25, 25, RED);

    if(g == applex && k == appley){
        applex = 0;
        appley = 0;
        v = v + 1;
    }
    DrawText(TextFormat("count:%i", v), 655, 550, 35, BLUE);
    //std::this_thread::sleep_for(std::chrono::milliseconds(1000));
    EndDrawing();

    }

    CloseWindow();

}

