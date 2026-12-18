#include <graphics.h>

int main() {
    // Initialize graphics driver and mode
    int gd = DETECT, gm;
    
    // Use "" for Code::Blocks/Dev-C++ (WinBGIm) 
    // Use "C:\\TURBOC3\\BGI" if using Turbo C++
    initgraph(&gd, &gm, "");

    // Set drawing color to YELLOW and draw a circle
    setcolor(YELLOW);
    circle(250, 200, 50); // (x, y, radius)

    // Set drawing color to CYAN and draw a rectangle
    setcolor(CYAN);
    rectangle(150, 100, 350, 300); // (left, top, right, bottom)

    // Draw a white line across the bottom
    setcolor(WHITE);
    line(150, 320, 350, 320); // (x1, y1, x2, y2)

    // Display text on the graphics window
    outtextxy(190, 340, "Simple Graphics!");

    // Pause the screen until a key is pressed
    getch();

    // Close the graphics mode and free memory
    closegraph();
    return 0;
}
