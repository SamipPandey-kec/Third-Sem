#include <graphics.h>
#include <iostream>
#include <algorithm>
#include <cmath>

void drawDDA(int x1, int y1, int x2, int y2) {
    int dx = x2 - x1;
    int dy = y2 - y1;
    int step = std::max(std::abs(dx), std::abs(dy));

    if (step == 0) {
        putpixel(x1, y1, 1);
        return;
    }

    float x_inc = static_cast<float>(dx) / step;
    float y_inc = static_cast<float>(dy) / step;
    float x = static_cast<float>(x1);
    float y = static_cast<float>(y1);

    for (int i = 0; i <= step; i++) {
        putpixel(static_cast<int>(std::lround(x)),
                 static_cast<int>(std::lround(y)), 1);
        x += x_inc;
        y += y_inc;
	delay(100);
    }
}

int main() {
    int x1, y1, x2, y2;
    int gd=DETECT,gm;

    std::cout << "Enter first coordinate :";
    std::cin >> x1 >> y1;

    std::cout << "Enter second coordinate :";
    std::cin >> x2 >> y2;

    initgraph(&gd, &gm,(char*)"");
    drawDDA(x1, y1, x2, y2);

    getch();
    closegraph();
    return 0;
}
