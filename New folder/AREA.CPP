#include<stdio.h>
#include<conio.h>
void main(){
clrscr ();
int menu;
float area,breadth,radius,height,length,base;
printf("ENTER NUMBER TO SHOW MENU   ");
scanf("%d",&menu);
printf("Enter your choice from the menu\n");
printf("1.Area of circle\n2.Area of rectangle\n3.Area of triangle\n4,Exit");
scanf("%d",&menu);
switch (menu)
{
case 1:
printf("\nEnter radius of circle");
scanf("%f",&radius);
area= 3.14*radius*radius ;
printf("Area of circle=%2.f",area);
break;
case 2:
printf("Enter length and breadth of rectangle");
scanf("%f %f",&length,&breadth);
area=length*breadth;
printf("Area of rectangle=%2.f",area);
break;
case 3:
printf("Enter base and height of triangle");
scanf("%f %f",&base,&height);
area=0.5*base*height;
printf("Area of triangle=%2.f",area);
break;
case 4:
printf("Exit\n");
break;
default:
printf("Invalid input ,enter a number between 1 and 4");
}
getch();
}