#include <graphics.h>

int main() {
char driver_path[] = "";
char title[] = "Simple Graphics Program";

initgraph(&gd, &gm, driver_path);
// ...
outtextxy(140, 50, title);

    // Initialize graphics driver and mode
    int gd = DETECT, gm;
    
    // Use "" for Code::Blocks/Dev-C++ (WinBGIm), or "C:\\TC\\BGI" for Turbo C++
    initgraph(&gd, &gm, "");

    // Set drawing color and draw a circle
    setcolor(YELLOW);
    circle(200, 150, 50); // (center_x, center_y, radius)

    // Draw a straight line
    setcolor(CYAN);
    line(100, 250, 300, 250); // (x1, y1, x2, y2)

    // Draw a rectangle
    setcolor(GREEN);
    rectangle(150, 280, 250, 350); // (left, top, right, bottom)

    // Display text on the graphics window
    setcolor(WHITE);
    outtextxy(140, 50, "Simple Graphics Program");

    // Pause the screen until a key is pressed
    getch();

    // Close the graphics mode and free memory
    closegraph();
    return 0;
}
