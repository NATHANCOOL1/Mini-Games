#include <raylib.h>
int main()
{
    int PositionX = 150;
    int PositionY = 100;
    int ennemieX = GetRandomValue(300, 0);
    int ennemieY = GetRandomValue(190, 10);
    int botX = GetRandomValue(300, 0);
    int botY = GetRandomValue(190, 10);
    int bonusX = GetRandomValue(300, 0);
    int bonusY = GetRandomValue(190, 0);
    int score = 0;
    bool pause = false;
    unsigned int framesCounter = 0;
    unsigned int framesCounterbonus = 0;
    unsigned int framesCounterbonusTimeout = 0;
    unsigned int framesCounterTimeOut = 0;
    Color Main_Color = {45,255,0,255};
    Color green = {20,160,133,255};
    Color Yellow = {242,255,0,255};
    Color greenlight = {0,255,63,255};
    Color bluelight = {0,179,255,255};
    Color pinklight = {255,0,188,255};
    InitWindow(300,200,"New Windows");
    SetTargetFPS(60);
    while (WindowShouldClose() == false)
    {    
    if ((framesCounter/2) == 600)
    {
        ennemieX = GetRandomValue(300, 0);
        ennemieY = GetRandomValue(190, 10);
        framesCounter = 0;
    }
    if (pause == false){
        framesCounter++;
        framesCounterTimeOut++;
        framesCounterbonus++;
    }
    if(IsKeyDown(KEY_RIGHT) && PositionX != 300 && PositionX != 100000000000 &&! pause == true || IsKeyDown(KEY_D) && PositionX != 300 && PositionX != 100000000000 &&! pause == true)
    {
        PositionX += 3;
    }
    if(IsKeyDown(KEY_LEFT) && PositionX != 0 && PositionX != 100000000000 &&! pause == true || IsKeyDown(KEY_Q) && PositionX != 0 && PositionX != 100000000000 &&! pause == true || IsKeyDown(KEY_A) && PositionX != 0 && PositionX != 100000000000 &&! pause == true)
    {
        PositionX -= 3;
    }
    if(IsKeyDown(KEY_DOWN) && PositionY != 190 && PositionY != 100000000000 &&! pause == true || IsKeyDown(KEY_S) && PositionY != 190 && PositionY != 100000000000 &&! pause == true)
    {
        PositionY += 3;
    }
    if(IsKeyDown(KEY_UP) && PositionY != 10 && PositionY != 100000000000 &&! pause == true || IsKeyDown(KEY_Z) && PositionY != 10 && PositionY != 100000000000 &&! pause == true || IsKeyDown(KEY_W) && PositionY != 10 && PositionY != 100000000000 &&! pause == true)
    {
        PositionY -= 3;
    }
    if(IsKeyPressed(KEY_SPACE))
    {
        pause = !pause;
    }
    if (pause == true){
        DrawText(TextFormat("PAUSE"), 100, 85, 30, YELLOW);
    }
    if (botX && botY != 200000000000){
    if(PositionX == botX && PositionY == botY || PositionX == botX+1 && PositionY == botY+1 || PositionX+1 == botX && PositionY == botY || PositionX+2 == botX && PositionY == botY || PositionX+3 == botX && PositionY == botY || PositionX-1 == botX && PositionY == botY || PositionX-2 == botX && PositionY == botY || PositionX-3 == botX && PositionY == botY || PositionX == botX-1 && PositionY-1 == botY || PositionX-1 == botX && PositionY-1 == botY || PositionX == botX-2 && PositionY-2 == botY || PositionX-2 == botX && PositionY-2 == botY || PositionX == botX-3 && PositionY-3 == botY || PositionX-3 == botX && PositionY-3 == botY || PositionX == botX && PositionY == botY-1 || PositionX-2 == botX && PositionY == botY-2 || PositionX-3 == botX && PositionY == botY-3 || PositionX == botX && PositionY == botY+1 || PositionX-2 == botX && PositionY == botY+2 || PositionX-3 == botX && PositionY == botY+3 || PositionX+1 == botX && PositionY+1 == botY || PositionX+2 == botX && PositionY+2 == botY || PositionX == botX+2 && PositionY == botY+2 || PositionX == botX+3 && PositionY == botY+3 || PositionX+3 == botX && PositionY+3 == botY || PositionX == botX+4 && PositionY == botY+4 || PositionX+4 == botX && PositionY+4 == botY || PositionX == botX+5 && PositionY == botY+5 || PositionX+5 == botX && PositionY+5 == botY || PositionX == botX-1 && PositionY == botY-1 || PositionX-1 == botX && PositionY-1 == botY || PositionX-2 == botX && PositionY-2 == botY || PositionX == botX-2 && PositionY == botY-2 || PositionX == botX-3 && PositionY == botY-3 || PositionX-3 == botX && PositionY-3 == botY || PositionX-4 == botX && PositionY-4 == botY || PositionX == botX-4 && PositionY == botY-4 || PositionX == botX-5 && PositionY == botY-5 || PositionX-5 == botX && PositionY-5 == botY || PositionX == botX && PositionY+1 == botY+1 || PositionX == botX && PositionY+2 == botY+2 || PositionX == botX && PositionY+3 == botY+3 || PositionX == botX && PositionY-1 == botY-1 || PositionX == botX && PositionY-2 == botY-2 || PositionX == botX && PositionY-3 == botY-3 || PositionX == botX && PositionY+1 == botY || PositionX == botX && PositionY+2 == botY || PositionX == botX && PositionY+3 == botY || PositionX == botX && PositionY-1 == botY || PositionX == botX && PositionY-2 == botY || PositionX == botX && PositionY-3 == botY)
    {
        botX = GetRandomValue(300, 0);
        botY = GetRandomValue(190, 10);
        score += 1;
    }
}
    if (((framesCounter/300)%2) == 1)
        {
            DrawCircle(ennemieX,ennemieY,2,greenlight);
            DrawText(TextFormat("2x"), ennemieX-5, ennemieY-5, 2, BLUE);
            if (botX && botY != 200000000000){
            if(PositionX == ennemieX && PositionY == ennemieY || PositionX == ennemieX+1 && PositionY == ennemieY+1 || PositionX+1 == ennemieX && PositionY == ennemieY || PositionX+2 == ennemieX && PositionY == ennemieY || PositionX+3 == ennemieX && PositionY == ennemieY || PositionX-1 == ennemieX && PositionY == ennemieY || PositionX-2 == ennemieX && PositionY == ennemieY || PositionX-3 == ennemieX && PositionY == ennemieY || PositionX == ennemieX-1 && PositionY-1 == ennemieY || PositionX-1 == ennemieX && PositionY-1 == ennemieY || PositionX == ennemieX-2 && PositionY-2 == ennemieY || PositionX-2 == ennemieX && PositionY-2 == ennemieY || PositionX == ennemieX-3 && PositionY-3 == ennemieY || PositionX-3 == ennemieX && PositionY-3 == ennemieY || PositionX == ennemieX && PositionY == ennemieY-1 || PositionX-2 == ennemieX && PositionY == ennemieY-2 || PositionX-3 == ennemieX && PositionY == ennemieY-3 || PositionX == ennemieX && PositionY == ennemieY+1 || PositionX-2 == ennemieX && PositionY == ennemieY+2 || PositionX-3 == ennemieX && PositionY == ennemieY+3 || PositionX+1 == ennemieX && PositionY+1 == ennemieY || PositionX+2 == ennemieX && PositionY+2 == ennemieY || PositionX == ennemieX+2 && PositionY == ennemieY+2 || PositionX == ennemieX+3 && PositionY == ennemieY+3 || PositionX+3 == ennemieX && PositionY+3 == ennemieY || PositionX == ennemieX+4 && PositionY == ennemieY+4 || PositionX+4 == ennemieX && PositionY+4 == ennemieY || PositionX == ennemieX+5 && PositionY == ennemieY+5 || PositionX+5 == ennemieX && PositionY+5 == ennemieY || PositionX == ennemieX-1 && PositionY == ennemieY-1 || PositionX-1 == ennemieX && PositionY-1 == ennemieY || PositionX-2 == ennemieX && PositionY-2 == ennemieY || PositionX == ennemieX-2 && PositionY == ennemieY-2 || PositionX == ennemieX-3 && PositionY == ennemieY-3 || PositionX-3 == ennemieX && PositionY-3 == ennemieY || PositionX-4 == ennemieX && PositionY-4 == ennemieY || PositionX == ennemieX-4 && PositionY == ennemieY-4 || PositionX == ennemieX-5 && PositionY == ennemieY-5 || PositionX-5 == ennemieX && PositionY-5 == ennemieY || PositionX == ennemieX && PositionY+1 == ennemieY+1 || PositionX == ennemieX && PositionY+2 == ennemieY+2 || PositionX == ennemieX && PositionY+3 == ennemieY+3 || PositionX == ennemieX && PositionY-1 == ennemieY-1 || PositionX == ennemieX && PositionY-2 == ennemieY-2 || PositionX == ennemieX && PositionY-3 == ennemieY-3 || PositionX == ennemieX && PositionY+1 == ennemieY || PositionX == ennemieX && PositionY+2 == ennemieY || PositionX == ennemieX && PositionY+3 == ennemieY || PositionX == ennemieX && PositionY-1 == ennemieY || PositionX == ennemieX && PositionY-2 == ennemieY || PositionX == ennemieX && PositionY-3 == ennemieY)
        {
        score *= 2;
        ennemieX = GetRandomValue(300, 0);
        ennemieY = GetRandomValue(190, 10);
        }
    }
        }
        if (((framesCounterbonus/3000)%2) == 1 && (((framesCounterbonusTimeout/120)%2) != 1))
        {
            DrawCircle(bonusX,bonusY,20,pinklight);
            DrawText(TextFormat("10x"), ennemieX-10, ennemieY-10, 2, RED);
            framesCounterbonusTimeout++;
            if (bonusX && bonusY != 200000000000){
            if(PositionX == bonusX && PositionY == bonusY || PositionX == bonusX+1 && PositionY == bonusY+1 || PositionX+1 == bonusX && PositionY == bonusY || PositionX+2 == bonusX && PositionY == bonusY || PositionX+3 == bonusX && PositionY == bonusY || PositionX-1 == bonusX && PositionY == bonusY || PositionX-2 == bonusX && PositionY == bonusY || PositionX-3 == bonusX && PositionY == bonusY || PositionX == bonusX-1 && PositionY-1 == bonusY || PositionX-1 == bonusX && PositionY-1 == bonusY || PositionX == bonusX-2 && PositionY-2 == bonusY || PositionX-2 == bonusX && PositionY-2 == bonusY || PositionX == bonusX-3 && PositionY-3 == bonusY || PositionX-3 == bonusX && PositionY-3 == bonusY || PositionX == bonusX && PositionY == bonusY-1 || PositionX-2 == bonusX && PositionY == bonusY-2 || PositionX-3 == bonusX && PositionY == bonusY-3 || PositionX == bonusX && PositionY == bonusY+1 || PositionX-2 == bonusX && PositionY == bonusY+2 || PositionX-3 == bonusX && PositionY == bonusY+3 || PositionX+1 == bonusX && PositionY+1 == bonusY || PositionX+2 == bonusX && PositionY+2 == bonusY || PositionX == bonusX+2 && PositionY == bonusY+2 || PositionX == bonusX+3 && PositionY == bonusY+3 || PositionX+3 == bonusX && PositionY+3 == bonusY || PositionX == bonusX+4 && PositionY == bonusY+4 || PositionX+4 == bonusX && PositionY+4 == bonusY || PositionX == bonusX+5 && PositionY == bonusY+5 || PositionX+5 == bonusX && PositionY+5 == bonusY || PositionX == bonusX-1 && PositionY == bonusY-1 || PositionX-1 == bonusX && PositionY-1 == bonusY || PositionX-2 == bonusX && PositionY-2 == bonusY || PositionX == bonusX-2 && PositionY == bonusY-2 || PositionX == bonusX-3 && PositionY == bonusY-3 || PositionX-3 == bonusX && PositionY-3 == bonusY || PositionX-4 == bonusX && PositionY-4 == bonusY || PositionX == bonusX-4 && PositionY == bonusY-4 || PositionX == bonusX-5 && PositionY == bonusY-5 || PositionX-5 == bonusX && PositionY-5 == bonusY || PositionX == bonusX && PositionY+1 == bonusY+1 || PositionX == bonusX && PositionY+2 == bonusY+2 || PositionX == bonusX && PositionY+3 == bonusY+3 || PositionX == bonusX && PositionY-1 == bonusY-1 || PositionX == bonusX && PositionY-2 == bonusY-2 || PositionX == bonusX && PositionY-3 == bonusY-3 || PositionX == bonusX && PositionY+1 == bonusY || PositionX == bonusX && PositionY+2 == bonusY || PositionX == bonusX && PositionY+3 == bonusY || PositionX == bonusX && PositionY-1 == bonusY || PositionX == bonusX && PositionY-2 == bonusY || PositionX == bonusX && PositionY-3 == bonusY){
        score *= 10;
        bonusX = GetRandomValue(300, 0);
        bonusY = GetRandomValue(190, 10);
        }
    }
    }
        if (((framesCounterTimeOut/6000)%2) == 1)
        {
            ennemieX = 200000000000;
            ennemieY = 200000000000;
            botX = 200000000000;
            botY = 200000000000;
            bonusX = 200000000000;
            bonusY = 200000000000;
            PositionX = 100000000000;
            PositionY = 100000000000;
            DrawText(TextFormat("Your score is"), 10, 75, 30, BLUE);
            DrawText(TextFormat("%i", score), 250, 75, 30, bluelight);
            framesCounterTimeOut = 6000;
        }
        BeginDrawing();
        DrawCircle(PositionX,PositionY,10,RED);
        DrawCircle(botX,botY,10,BLUE);
        DrawText(TextFormat("%i", score), 0, 0, 50, Yellow);
        DrawText(TextFormat("%i", PositionX), 260, 0, 20, RED);
        DrawText(TextFormat("%i", PositionY), 260, 20, 20, RED);
        DrawText(TextFormat("%i", botX), 260, 150, 20, BLUE);
        DrawText(TextFormat("%i", botY), 260, 180, 20, BLUE);
        ClearBackground(green);
        EndDrawing();
    }
    CloseWindow();
}