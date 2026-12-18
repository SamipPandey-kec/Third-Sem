
#include <graphics.h>
#include <math.h>

int main(void) {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    // Background
    setbkcolor(BLACK);
    cleardevice();

    // Sun
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    fillellipse(500, 90, 35, 35);

    // Ground
    setcolor(GREEN);
    line(0, 350, 640, 350);

    // House front
    setcolor(WHITE);
    rectangle(180, 190, 390, 350);

    // Roof
    setcolor(RED);
    line(180, 190, 285, 100);
    line(285, 100, 390, 190);
    line(180, 190, 390, 190);

    // Door
    setcolor(CYAN);
    rectangle(255, 265, 315, 350);

    // Windows
    setcolor(LIGHTCYAN);
    rectangle(200, 220, 245, 260);
    rectangle(325, 220, 370, 260);

    // Window crosses
    line(222, 220, 222, 260);
    line(200, 240, 245, 240);
    line(347, 220, 347, 260);
    line(325, 240, 370, 240);

    // Title
    setcolor(WHITE);
    outtextxy(210, 390, "My First C Graphics Program");

    getch();
    closegraph();
    return 0;
}
