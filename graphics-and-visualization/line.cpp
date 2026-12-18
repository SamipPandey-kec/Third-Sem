#include<graphics.h>
int main(){
int gd=DETECT, gm;

initgraph(&gd, &gm, (char*)"");
line(100,150,100,300);
line(300,150,300,300);
line(100,300,300,300);
line(100,150,300,150);
line(100,150,200,50);
line(300,150,200,50);
getch();
closegraph();
return 0;
}

