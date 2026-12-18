#include <graphics.h>
#include <cmath>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    // 1. Background (Bus interior / Window)
    setfillstyle(SOLID_FILL, COLOR(30, 40, 55)); // Dark bus interior
    bar(0, 0, 640, 480);

    // Window on upper right
    setfillstyle(SOLID_FILL, COLOR(180, 200, 220));
    setcolor(COLOR(120, 140, 160));
    bar(460, 20, 620, 200);
    
    // Window frame & "COLLEGE" bus text hint
    setcolor(RED);
    settextstyle(SMALL_FONT, HORIZ_DIR, 4);
    outtextxy(480, 50, (char*)"COLLEGE");
    
    // Seat / Window trim
    setfillstyle(SOLID_FILL, COLOR(80, 20, 25));
    bar(460, 110, 620, 125);

    // 2. Suit / Coat (Background layer for body)
    // Dark suit jacket
    setcolor(COLOR(20, 30, 45));
    setfillstyle(SOLID_FILL, COLOR(25, 35, 50));
    int jacket_poly[] = {
        50, 480,
        120, 310,
        220, 350,
        360, 370,
        480, 250,
        640, 280,
        640, 480,
        50, 480
    };
    fillpoly(8, jacket_poly);

    // 3. Striped Shirt (Blue and white stripes)
    setfillstyle(SOLID_FILL, COLOR(140, 180, 240));
    int shirt_poly[] = {
        220, 350,
        360, 370,
        440, 310,
        480, 250,
        390, 480,
        280, 480,
        220, 350
    };
    fillpoly(7, shirt_poly);

    // Draw shirt stripes
    setcolor(COLOR(210, 230, 255));
    for (int sx = 200; sx < 500; sx += 12) {
        line(sx, 280, sx + 40, 480);
    }

    // 4. Neck & Collar
    setcolor(COLOR(165, 110, 85));
    setfillstyle(SOLID_FILL, COLOR(190, 130, 100));
    int neck_poly[] = {
        230, 290,
        290, 365,
        380, 350,
        400, 270,
        230, 290
    };
    fillpoly(5, neck_poly);

    // White collar points
    setfillstyle(SOLID_FILL, WHITE);
    setcolor(COLOR(200, 200, 200));
    int collar_left[] = {220, 350, 260, 365, 250, 335, 220, 350};
    fillpoly(4, collar_left);
    int collar_right[] = {365, 365, 400, 345, 410, 320, 365, 365};
    fillpoly(4, collar_right);

    // 5. Tie (Blue patterned tie)
    setcolor(COLOR(20, 35, 75));
    setfillstyle(SOLID_FILL, COLOR(25, 45, 95));
    int tie_poly[] = {
        290, 365,
        365, 365,
        410, 480,
        330, 480,
        290, 365
    };
    fillpoly(5, tie_poly);
    // Tie details
    setcolor(COLOR(220, 70, 70));
    setfillstyle(SOLID_FILL, COLOR(200, 60, 60));
    fillellipse(340, 410, 5, 4);
    fillellipse(360, 440, 4, 3);
    fillellipse(335, 465, 5, 4);

    // Lapel details
    setcolor(COLOR(15, 20, 30));
    line(120, 310, 180, 380);
    line(180, 380, 150, 440);

    // 6. Face Structure (Tilted down-right angle)
    // Skin tones
    setcolor(COLOR(150, 90, 65));
    setfillstyle(SOLID_FILL, COLOR(215, 145, 105)); // Warm skin
    
    // Main face polygon
    int face_poly[] = {
        180, 30,    // top forehead
        380, 0,     // upper hairline
        450, 40,    // temple
        440, 180,   // right cheek
        380, 270,   // jaw curve
        310, 330,   // chin
        210, 310,   // lower left jaw
        100, 230,   // left cheek
        110, 120,   // left temple
        180, 30
    };
    fillpoly(10, face_poly);

    // Forehead shadow / lighting
    setfillstyle(SOLID_FILL, COLOR(230, 160, 120));
    int forehead_highlight[] = {
        190, 40, 360, 15, 400, 60, 240, 110, 190, 40
    };
    fillpoly(5, forehead_highlight);

    // 7. Hair (Top & sides)
    setcolor(COLOR(20, 15, 15));
    setfillstyle(SOLID_FILL, COLOR(25, 18, 18));
    
    // Top head hair curve
    int hair_poly[] = {
        110, 120,
        180, 30,
        380, 0,
        450, 40,
        450, 10,
        350, -10,
        210, -5,
        100, 70,
        110, 120
    };
    fillpoly(9, hair_poly);

    // 8. Eyebrows (Thick, dark, expressive)
    setcolor(COLOR(15, 10, 10));
    setfillstyle(SOLID_FILL, COLOR(20, 15, 15));
    // Left Eyebrow
    int brow_left[] = {120, 125, 180, 115, 230, 125, 210, 140, 140, 140, 120, 125};
    fillpoly(6, brow_left);
    // Right Eyebrow
    int brow_right[] = {280, 120, 360, 110, 420, 120, 400, 135, 340, 130, 280, 120};
    fillpoly(6, brow_right);

    // 9. Closed Eyes (Looking downward / resting)
    setcolor(COLOR(70, 35, 25));
    setlinestyle(SOLID_LINE, 0, 3);
    // Left eye curve (downward arc)
    arc(175, 145, 190, 350, 35);
    // Right eye curve
    arc(350, 140, 190, 350, 35);
    
    // Eyelashes / dark shadow under eyes
    setcolor(COLOR(50, 25, 18));
    arc(175, 147, 190, 350, 36);
    arc(350, 142, 190, 350, 36);
    setlinestyle(SOLID_LINE, 0, 1);

    // 10. Nose
    setcolor(COLOR(155, 95, 70));
    line(255, 140, 245, 240); // nose bridge
    line(245, 240, 235, 255); // left nostril curve
    arc(260, 250, 180, 360, 15); // tip of nose
    line(285, 240, 280, 255); // right nostril curve

    // Nose shadow
    setfillstyle(SOLID_FILL, COLOR(170, 100, 70));
    int nose_shadow[] = {245, 200, 235, 255, 260, 265, 260, 200};
    fillpoly(4, nose_shadow);

    // 11. Lips / Mouth (Subtle smile, closed/resting)
    setcolor(COLOR(140, 60, 50));
    setfillstyle(SOLID_FILL, COLOR(185, 90, 75)); // Lip tone
    
    // Upper lip
    int upper_lip[] = {
        225, 285,
        255, 280,
        285, 283,
        310, 292,
        285, 295,
        255, 292,
        225, 285
    };
    fillpoly(7, upper_lip);

    // Lower lip highlight
    setfillstyle(SOLID_FILL, COLOR(195, 105, 90));
    int lower_lip[] = {
        225, 285,
        255, 292,
        285, 295,
        310, 292,
        280, 308,
        245, 306,
        225, 285
    };
    fillpoly(7, lower_lip);

    // Mouth parting line
    setcolor(COLOR(100, 35, 30));
    line(225, 285, 255, 292);
    line(255, 292, 310, 292);

    getch();
    closegraph();
    return 0;
}
