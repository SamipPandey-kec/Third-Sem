
#include <graphics.h>

int main(void) {
    int gd = DETECT, gm;
    char message[] = "VSCodium + SDL_bgi works!";

    initgraph(&gd, &gm, "");

    setcolor(YELLOW);
    circle(320, 200, 100);

    setcolor(CYAN);
    rectangle(220, 100, 420, 300);

    setcolor(WHITE);
    outtextxy(230, 350, message);

    getch();
    closegraph();

    return 0;
}
