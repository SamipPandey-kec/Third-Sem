#include <graphics.h>
#include <iostream>
#include <algorithm>
#include <cmath>

void drawDDA(int x1, int y1, int x2, int y2, int delayMs = 20, bool printPoints = true) {
    int dx = x2 - x1;
    int dy = y2 - y1;
    int step = std::max(std::abs(dx), std::abs(dy));

    if (step == 0) {
        int px = static_cast<int>(std::lround(x1));
        int py = static_cast<int>(std::lround(y1));
        putpixel(px, py, 1);
        if (printPoints) {
            std::cout << "Point 0: (" << px << ", " << py << ")\n";
        }
        return;
    }

    float x_inc = static_cast<float>(dx) / step;
    float y_inc = static_cast<float>(dy) / step;
    float x = static_cast<float>(x1);
    float y = static_cast<float>(y1);

    for (int i = 0; i <= step; i++) {
        int px = static_cast<int>(std::lround(x));
        int py = static_cast<int>(std::lround(y));

        putpixel(px, py, 1);

        if (printPoints) {
            std::cout << "Step " << i << ": (" << px << ", " << py << ")\n";
        }

        if (delayMs > 0) {
            delay(delayMs);
        }

        x += x_inc;
        y += y_inc;
    }
}

int main() {
    int x1, y1, x2, y2, delayMs;
    char printChoice;

    std::cout << "Enter first coordinate (x1 y1): ";
    std::cin >> x1 >> y1;

    std::cout << "Enter second coordinate (x2 y2): ";
    std::cin >> x2 >> y2;

    std::cout << "Enter delay in ms (0 for instant): ";
    std::cin >> delayMs;

    std::cout << "Print all points to console? (y/n): ";
    std::cin >> printChoice;

    bool printPoints = (printChoice == 'y' || printChoice == 'Y');

    initwindow(500, 500);
    drawDDA(x1, y1, x2, y2, delayMs, printPoints);

    getch();
    closegraph();
    return 0;
}
