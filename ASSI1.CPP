#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>
void main(){
int gm,gd = DETECT;
float x1,x2,y1,y2,dx,dy,steps,x,y,xinc,yinc;
int i ;
initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");
printf("Enter the !st Coordinate of line(X1,Y1)");
scanf("%f%f",&x1,&y1);
printf("Enter the 2nd Coordinate of line(X2,Y2)");
scanf("%f%f",&x2,&y2);
dx = x2-x1;
dy = y2-y1;
if(abs(dx) >= abs(dy))
  steps = abs(dx);
else
  steps = abs(dy);
xinc = dx/steps;
yinc = dy/steps;
x = x1 , y = y1;
putpixel(x,y,WHITE);
for(i = 1 ; i <= steps ;i++){
 x = x + xinc;
 y = y + yinc;
 putpixel(x,y,WHITE);
 }
 getch();
 closegraph();
 }
