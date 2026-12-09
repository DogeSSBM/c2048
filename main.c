#include <stdio.h>
#include <stdlib.h>
#include <raylib.h>

typedef struct{
    int x, y;
}iPair;

int main(void)
{
    const int boardLen = 4;
    InitWindow(640, 640, "2048");
    SetTargetFPS(60);
    SetWindowMinSize(240, 240);
    SetWindowState(FLAG_WINDOW_RESIZABLE);
    int **board = calloc(boardLen, sizeof(int*));
    for(int i = 0; i < boardLen; i++)
        board[i] = calloc(boardLen, sizeof(int));
    while(!WindowShouldClose()){
        const iPair winLen = {
            GetScreenWidth(), GetScreenHeight()
        };
        const int scale = winLen.x < winLen.y ? winLen.x : winLen.y;
        const int gapLen = scale / 48;
        const int squareLen = (scale - gapLen * (boardLen + 1)) / boardLen ;
        const iPair offset = {
            (winLen.x - scale) / 2, (winLen.y - scale) / 2
        };

        BeginDrawing();
        ClearBackground(BLACK);
        DrawRectangle(offset.x, offset.y, scale, scale, GRAY);
        for(int x = 0; x < boardLen; x++){
            for(int y = 0; y < boardLen; y++){
                DrawRectangle(
                    offset.x + gapLen + x * squareLen + x * gapLen,
                    offset.y + gapLen + y * squareLen + y * gapLen,
                    squareLen, squareLen, WHITE
                );
                
            }
        }

        const char *str = "yo yo yo";
        const int w = MeasureText(str, 16);
        DrawRectangle(0, 0, w, 16, RED);
        DrawText(str, 0, 0, 16, GREEN);
        
        EndDrawing();
    }

    return 0;
}