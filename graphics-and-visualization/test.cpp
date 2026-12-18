
#include <graphics.h>
#include <cmath>

int main() {
    int gd = DETECT, gm;
char driver[] = "";
initgraph(&gd, &gm, driver);
    setbkcolor(BLACK);
    cleardevice();

    // Draw a colorful 3D-style cube
    int x = 220, y = 150;
    int size = 140;
    int depth = 65;

    // Front face
    setcolor(WHITE);
    setfillstyle(SOLID_FILL, BLUE);
    bar(x, y, x + size, y + size);

    // Top face
    setcolor(CYAN);
    setfillstyle(SOLID_FILL, LIGHTCYAN);
    int top[] = {
        x, y,
        x + depth, y - depth,
        x + size + depth, y - depth,
        x + size, y,
        x, y
    };
    fillpoly(5, top);

    // Side face
    setcolor(WHITE);
    setfillstyle(SOLID_FILL, DARKGRAY);
    int side[] = {
        x + size, y,
        x + size + depth, y - depth,
        x + size + depth, y + size - depth,
        x + size, y + size,
        x + size, y
    };
    fillpoly(5, side);

    // Cube outline
    setcolor(WHITE);
    rectangle(x, y, x + size, y + size);
    line(x, y, x + depth, y - depth);
    line(x + depth, y - depth, x + size + depth, y - depth);
    line(x + size, y, x + size + depth, y - depth);
    line(x + size + depth, y - depth, x + size + depth, y + size - depth);
    line(x + size, y + size, x + size + depth, y + size - depth);

    // Title
    setcolor(YELLOW);
char message[] = "My First C++ Graphics Program";
outtextxy(190, 370, message);
    getch();
    closegraph();
    return 0;
}
