//============================================================================
// Name        : Rush hour
// Author      : Hamza Saeed  21I-0671
// Version     :
// Copyright   : (c) Reserved
// Description : Basic 2D game of Rush Hour...
//============================================================================

#ifndef RushHour_CPP_
#define RushHour_CPP_
#include "util.h"
#include <iostream>
#include<string>
#include<cmath>
using namespace std;

// seed the random numbers generator by current time (see the documentation of srand for further help)...

/* Function sets canvas size (drawing area) in pixels...
 *  that is what dimensions (x and y) your game will have
 *  Note that the bottom-left coordinate has value (0,0) and top-right coordinate has value (width-1,height-1)
*/

void SetCanvasSize(int width, int height)
{
	glMatrixMode (GL_PROJECTION);
	glLoadIdentity();
	glOrtho(0, width, 0, height, -1, 1); // set the screen size to given width and height.
	glMatrixMode (GL_MODELVIEW);
	glLoadIdentity();
}

int xI = 10, yI = 975;
void drawCar()
{
	DrawRectangle(xI, yI, 30, 8, colors[YELLOW]);
	DrawTriangle(xI,yI+7,xI+15,yI+7,xI+15,yI+15,colors[YELLOW]);
	DrawTriangle(xI+15,yI+7,xI+25,yI+7,xI+15,yI+15,colors[YELLOW]);
	DrawCircle(xI+6,  yI-2, 4, colors[BLACK]);
	DrawCircle(xI+22, yI-2, 4, colors[BLACK]);
	glutPostRedisplay();
}

bool flag = true;
/*void moveCar()
{
	if (xI > 10 && flag)
	{
		xI -= 10;
		cout << "going left";
		if(xI < 100)
			flag = false;
	}
	else if (xI < 1010 && !flag)
	{
		cout << "go right";
		xI += 10;
		if (xI > 900)
			flag = true;
	}
}
*/
void grid()
{
	DrawLine(0,1000,1000,1000,1,colors[BLACK]);
	for(int i=0; i<20; i++)
	{
		DrawLine(50*i,1000,50*i,0,1,colors[BLACK]);
		DrawLine(1000,50*i,0,50*i,1,colors[BLACK]);
	}
}

void buildings()
{
	DrawRectangle(100,100,150,50,colors[BLACK]);
	DrawRectangle(100,100,50,200,colors[BLACK]);
	DrawRectangle(150,500,50,300,colors[BLACK]);
	DrawRectangle(450,150,150,50,colors[BLACK]);
	DrawRectangle(350,200,100,100,colors[BLACK]);
	DrawRectangle(700,50,100,150,colors[BLACK]);
	DrawRectangle(800,50,100,100,colors[BLACK]);
	DrawRectangle(400,800,200,50,colors[BLACK]);
	DrawRectangle(300,400,50,250,colors[BLACK]);
	DrawRectangle(350,550,100,100,colors[BLACK]);
	DrawRectangle(600,400,200,50,colors[BLACK]);
	DrawRectangle(900,600,50,300,colors[BLACK]);
	DrawRectangle(350,0,50,100,colors[BLACK]);
	DrawRectangle(700,750,200,50,colors[BLACK]);
	DrawRectangle(800,400,50,150,colors[BLACK]);
	
}

void obstacles()
{
	DrawSquare(100, 550, 50,colors[BURLY_WOOD]);
	DrawSquare(800, 150, 50,colors[BURLY_WOOD]);
	DrawSquare(450, 850, 50,colors[BURLY_WOOD]);
	DrawSquare(800, 800, 50,colors[BURLY_WOOD]);
	DrawRectangle(470,0,10,25,colors[CHOCOLATE]);
	DrawTriangle(460,24,490,24,475,50,colors[FOREST_GREEN]);
	DrawRectangle(620,650,10,25,colors[CHOCOLATE]);
	DrawTriangle(610,674,640,674,625,700,colors[FOREST_GREEN]);
	DrawRectangle(170,850,10,25,colors[CHOCOLATE]);
	DrawTriangle(160,874,190,874,175,900,colors[FOREST_GREEN]);
}
//Main Canvas drawing function.

/*char menu()
{
	
	glClearColor(0,1,1,0);
	glClear (GL_COLOR_BUFFER_BIT);
	Draw
}
*/

int score=0;
void Displayscore()
{
	string sscore = to_string(score);
	DrawString( 50, 1050, "Score=", colors[BLACK]);
	DrawString( 150, 1050, sscore, colors[BLACK]);
}

bool p1=true;
bool p2=true;
bool p3=true;
bool p4=true;
bool p5=true;
void passenger1()
{
	if(p1==true)
	DrawRectangle(70, 150,10,25,colors[TAN]);
}

void passenger2()
{
	if(p2==true)
	DrawRectangle(320, 50,10,25,colors[TAN]);
}

void passenger3()
{
	if(p3==true)
	DrawRectangle(670, 450,10,25,colors[TAN]);
}

void passenger4()
{
	if(p4==true)
	DrawRectangle(320, 800,10,25,colors[TAN]);
}

void passenger5()
{
	if(p5==true)
	DrawRectangle(870, 800,10,25,colors[TAN]);
}

bool d1=false;
bool d2=false;
bool d3=false;
bool d4=false;
bool d5=false;
void destination1()
{
	if(d1==true)
	DrawSquare(950, 700, 50,colors[GREEN]);
}

void destination2()
{
	if(d2==true)
	DrawSquare(800, 200, 50,colors[GREEN]);
}

void destination3()
{
	if(d3==true)
	DrawSquare(500, 200, 50,colors[GREEN]);
}

void destination4()
{
	if(d4==true)
	DrawSquare(400, 700, 50,colors[GREEN]);
}

void destination5()
{
	if(d5==true)
	DrawSquare( 600, 0, 50,colors[GREEN]);
}


void GameDisplay()/**/
{
	// set the background color using function glClearColor.
	// to change the background play with the red, green and blue values below.
	// Note that r, g and b values must be in the range [0,1] where 0 means dim rid and 1 means pure red and so on.

	glClearColor(1/*Red Component*/, 1,	//148.0/255/*Green Component*/,
			1.0/*Blue Component*/, 0 /*Alpha component*/); // Red==Green==Blue==1 --> White Colour
	glClear (GL_COLOR_BUFFER_BIT); //Update the colors
	//Red Square
	//DrawSquare(400, 20, 40, colors[RED]);
	
	//Green Square
	//DrawSquare( 250 , 250 ,20,colors[GREEN]); 
	
	//Display Score
	//DrawString( 50, 1050, "Score=0", colors[BLACK]);
	
	// Trianlge Vertices v1(300,50) , v2(500,50) , v3(400,250)
	//DrawTriangle( 300, 450 , 340, 450 , 320 , 490, colors[MISTY_ROSE] ); 
	


	//DrawLine(int x1, int y1, int x2, int y2, int lwidth, float *color)
	//DrawLine( 550 , 50 ,  550 , 480 , 10 , colors[MISTY_ROSE] );	
	
	//DrawCircle(50,670,10,colors[RED]);
	//DrawCircle(70,670,10,colors[RED]);
	//DrawCircle(90,670,10,colors[RED]);
	//DrawRoundRect(500,200,50,100,colors[DARK_SEA_GREEN],70);
	//DrawRoundRect(100,200,100,50,colors[DARK_OLIVE_GREEN],20);	
	//DrawRoundRect(100,100,50,100,colors[DARK_OLIVE_GREEN],30);
	//DrawRoundRect(200,100,100,50,colors[LIME_GREEN],40);
	//DrawRoundRect(350,100,100,50,colors[LIME_GREEN],20);
	
	//menu();
	Displayscore();
	drawCar();
	grid();
	buildings();
	obstacles();
	passenger1();
	passenger2();
	passenger3();
	passenger4();
	passenger5();
	destination1();
	destination2();
	destination3();
	destination4();
	destination5();
	glutSwapBuffers(); // do not modify this line..

}

/*This function is called (automatically) whenever any non-printable key (such as up-arrow, down-arraw)
 * is pressed from the keyboard
 *
 * You will have to add the necessary code here when the arrow keys are pressed or any other key is pressed...
 *
 * This function has three argument variable key contains the ASCII of the key pressed, while x and y tells the
 * program coordinates of mouse pointer when key was pressed.
 *
 * */

void leftcollisions()
{
	if(((xI==190 && yI>=850) && (xI==190 && yI<=900))
	|| ((xI==640 && yI>=650) && (xI==640 && yI<=700))
	|| ((xI==490 && yI>=0) && (xI==490 && yI<=50))
	|| ((xI==500 && yI>=850) && (xI==500 && yI<=900))
	|| ((xI==850 && yI>=800) && (xI==850 && yI<=850))
	|| ((xI==850 && yI>=150) && (xI==850 && yI<=200)))
	{
		score -= 2;
	}
}

void rightcollisions()
{
	if(((xI==160 && yI>=850) && (xI==160 && yI<=900))
	|| ((xI==610 && yI>=650) && (xI==610 && yI<=700))
	|| ((xI==460 && yI>=0) && (xI==460 && yI<=50))
	|| ((xI==450 && yI>=850) && (xI==450 && yI<=900))
	|| ((xI==800 && yI>=800) && (xI==800 && yI<=850))
	|| ((xI==100 && yI>=550) && (xI==100 && yI<=600)))
	{
		score -= 2;
	}
}

	
void upcollisions()
{
	if(((xI>=160 && yI==850 ) && (xI<=190 && yI== 850 ))
	|| ((xI>=610 && yI==650 ) && (xI<=640 && yI==650 ))
	|| ((xI>=100 && yI==550 ) && (xI<=150 && yI==550 )))
	{
		score -= 2;
	}
}
void downcollisions()
{
	if(((xI>=160 && yI==900 ) && (xI<=190 && yI== 900 ))
	|| ((xI>=610 && yI==700 ) && (xI<=640 && yI==700 ))
	|| ((xI>=460 && yI==50 ) && (xI<=490 && yI==50 ))
	|| ((xI>=450 && yI==900 ) && (xI<=500 && yI==900 ))
	|| ((xI>=800 && yI==850 ) && (xI<=850 && yI==850 ))
	|| ((xI>=100 && yI==600 ) && (xI<=150 && yI==600 ))
	|| ((xI>=800 && yI==200 ) && (xI<=850 && yI==200 )))
	{
		score -= 2;
	}
}
	
void NonPrintableKeys(int key, int x, int y)
{
	if (key == GLUT_KEY_LEFT && !(xI==0)
	&& !((xI==200 && yI>=500) && (xI==200 && yI<=800))
	&& !((xI==150 && yI>=150) && (xI==150 && yI<=300))
	&& !((xI==250 && yI>=90 ) && (xI==250 && yI<=150 ))
	&& !((xI==350 && yI>=390 ) && (xI==350 && yI<=550 ))
	&& !((xI==450 && yI>=540 ) && (xI==450 && yI<=650 ))
	&& !((xI==600 && yI>=790 ) && (xI==600 && yI<=850 ))
	&& !((xI==450 && yI>=190 ) && (xI==450 && yI<=300 ))
	&& !((xI==600 && yI>=140 ) && (xI==600 && yI<=200 ))
	&& !((xI==400 && yI>=0 ) && (xI==400 && yI<=100 ))
	&& !((xI==850 && yI>=390 ) && (xI==850 && yI<=550 ))
	&& !((xI==950 && yI>=590 ) && (xI==950 && yI<=900 ))
	&& !((xI==800 && yI>=150 ) && (xI==800 && yI<=200 ))
	&& !((xI==900 && yI>=40 ) && (xI==900 && yI<=150 )))
	/*GLUT_KEY_LEFT is constant and contains ASCII for left arrow key*/
	{
		leftcollisions();
		xI -= 10;
	}
	else if (key == GLUT_KEY_RIGHT && !(xI==970)
	&& !((xI==120 && yI>=490 ) && (xI==120 && yI<=800 ))
	&& !((xI==70 && yI>=90 ) && (xI==70 && yI<=300 ))
	&& !((xI==270 && yI>=390 ) && (xI==270 && yI<=650 ))
	&& !((xI==370 && yI>=790 ) && (xI==370 && yI<=850 ))
	&& !((xI==320 && yI>=190 ) && (xI==320 && yI<=300 ))
	&& !((xI==420 && yI>=140 ) && (xI==420 && yI<=200 ))
	&& !((xI==320 && yI>=0 ) && (xI==320 && yI<=100 ))
	&& !((xI==870 && yI>=800 ) && (xI==870 && yI<=900 ))
	&& !((xI==670 && yI>=740 ) && (xI==670 && yI<=800 ))
	&& !((xI==870 && yI>=590 ) && (xI==870 && yI<=750 ))
	&& !((xI==570 && yI>=390 ) && (xI==570 && yI<=450 ))
	&& !((xI==770 && yI>=450 ) && (xI==770 && yI<=550 ))
	&& !((xI==670 && yI>=40 ) && (xI==670 && yI<=200 )))
	/*GLUT_KEY_RIGHT is constant and contains ASCII for right arrow key*/
	{
		rightcollisions();
		xI += 10;
	}
	else if (key == GLUT_KEY_UP && !(yI==985)
	&& !((xI>150 && yI==500 ) && (xI<200 && yI==500 ))
	&& !((xI>100 && yI==100 ) && (xI<250 && yI==100 ))
	&& !((xI>400 && yI==750 ) && (xI<600 && yI==750 ))
	&& !((xI>300 && yI==400 ) && (xI<350 && yI==400 ))
	&& !((xI>=350 && yI==550 ) && (xI<450 && yI==550 ))
	&& !((xI>=350 && yI==200 ) && (xI<=450 && yI==200 ))
	&& !((xI>=450 && yI==150 ) && (xI<=600 && yI==150 ))
	&& !((xI>=700 && yI==750 ) && (xI<=900 && yI==750 ))
	&& !((xI>=900 && yI==600 ) && (xI<=950 && yI==600 ))
	&& !((xI>=600 && yI==400 ) && (xI<=850 && yI==400 ))
	&& !((xI>=700 && yI==50 ) && (xI<=900 && yI==50 )))
	/*GLUT_KEY_UP is constant and contains ASCII for up arrow key*/
	{
		upcollisions();
		yI += 10;
	}
	else if(key == GLUT_KEY_DOWN && !(yI==0)
	&& !((xI>=150 && yI==800 ) && (xI<=200 && yI== 800 ))
	&& !((xI>=100 && yI==300 ) && (xI<=150 && yI==300 ))
	&& !((xI>=150 && yI==150 ) && (xI<=250 && yI==150 ))
	&& !((xI>=400 && yI==850 ) && (xI<=600 && yI==850 ))
	&& !((xI>=300 && yI==650 ) && (xI<=300 && yI==650 ))
	&& !((xI>=350 && yI==300 ) && (xI<=450 && yI==300 ))
	&& !((xI>=450 && yI==200 ) && (xI<=600 && yI==200 ))
	&& !((xI>=350 && yI==100 ) && (xI<=400 && yI==100 ))
	&& !((xI>=900 && yI==900 ) && (xI<=950 && yI==900 ))
	&& !((xI>=700 && yI==800 ) && (xI<=950 && yI==800 ))
	&& !((xI>=800 && yI==550 ) && (xI<=850 && yI==550 ))
	&& !((xI>=600 && yI==450 ) && (xI<=800 && yI==450 ))
	&& !((xI>=700 && yI==200 ) && (xI<=800 && yI==200 ))
	&& !((xI>=800 && yI==150 ) && (xI<=900 && yI==150 )))
	/*GLUT_KEY_DOWN is constant and contains ASCII for down arrow key*/
	{
		downcollisions();
		yI -= 10;
	}
	
	/* This function calls the Display function to redo the drawing. Whenever you need to redraw just call
	 * this function*/
	glutPostRedisplay();
}

/*This function is called (automatically) whenever any printable key (such as x,b, enter, etc.)
 * is pressed from the keyboard
 * This function has three argument variable key contains the ASCII of the key pressed, while x and y tells the
 * program coordinates of mouse pointer when key was pressed.
 * */
void PrintableKeys(unsigned char key, int x, int y)
{
	if (key == 27/* Escape key ASCII*/)
	{
		exit(1); // exit the program when escape key is pressed.
	}

	if (key == 'b' || key == 'B') //Key for placing the bomb
	{
		//do something if b is pressed
		cout << "b pressed" << endl;

	}
	if (key == 32 && p1==true && (xI >50 && xI <100 ) && ( yI >120 && yI <200 ))
	{
		p1=false;
		d1=true;
	}
	if (key == 32 && p1==true && (xI >950 && xI <1000 ) && ( yI >700 && yI <750 ))
	{
		p1 = true;
		if(d1==true)
		{
			score += 10;
		}
		d1=false;
	}
	if (key == 32 && p2==true && (xI >300 && xI <350 ) && ( yI >70 && yI <150 ))
	{
		p2=false;
		d2=true;
	}
	if (key == 32 && p1==true && (xI >800 && xI <850 ) && ( yI >200 && yI <250 ))
	{
		p2 = true;
		if(d2==true)
		{
			score += 10;
		}
		d2=false;
	}
	if (key == 32 && p3==true && (xI >650 && xI <700 ) && ( yI >470 && yI <550 ))
	{
		p3=false;
		d3=true;
	}
	if (key == 32 && p1==true && (xI >500 && xI <550 ) && ( yI >200 && yI <250 ))
	{
		p3 = true;
		if(d3==true)
		{
			score += 10;
		}
		d3=false;
	}
	if (key == 32 && p4==true && (xI >300 && xI <350 ) && ( yI >820 && yI <900 ))
	{
		p4=false;
		d4=true;
	}
	if (key == 32 && p1==true && (xI >400 && xI <450 ) && ( yI >700 && yI <750 ))
	{
		p4 = true;
		if(d4==true)
		{
			score += 10;
		}
		d4=false;
	}
	if (key == 32 && p5==true && (xI >850 && xI <900 ) && ( yI >820 && yI <900 ))
	{
		p5=false;
		d5=true;
	}
	if (key == 32 && p1==true && (xI >600 && xI <650 ) && ( yI >20 && yI <100 ))
	{
		p5 = true;
		if(d5==true)
		{
			score += 10;
		}
		d5=false;
	}
	glutPostRedisplay();
}

/*
 * This function is called after every 1000.0/FPS milliseconds
 * (FPS is defined on in the beginning).
 * You can use this function to animate objects and control the
 * speed of different moving objects by varying the constant FPS.
 *
 * */
void Timer(int m)
{
	
	// implement your functionality here
	//moveCar();
	// once again we tell the library to call our Timer function after next 1000/FPS
	glutTimerFunc(100, Timer, 0);
}

/*This function is called (automatically) whenever your mouse moves witin inside the game window
 *
 * You will have to add the necessary code here for finding the direction of shooting
 *
 * This function has two arguments: x & y that tells the coordinate of current position of move mouse
 *
 * */
void MousePressedAndMoved(int x, int y)
{
	cout << x << " " << y << endl;
	glutPostRedisplay();
}
void MouseMoved(int x, int y)
{
	//cout << x << " " << y << endl;
	glutPostRedisplay();
}

/*This function is called (automatically) whenever your mouse button is clicked witin inside the game window
 *
 * You will have to add the necessary code here for shooting, etc.
 *
 * This function has four arguments: button (Left, Middle or Right), state (button is pressed or released),
 * x & y that tells the coordinate of current position of move mouse
 *
 * */
void MouseClicked(int button, int state, int x, int y)
{
	if (button == GLUT_LEFT_BUTTON) // dealing only with left button
	{
		cout << GLUT_DOWN << " " << GLUT_UP << endl;

	}
	else if (button == GLUT_RIGHT_BUTTON) // dealing with right button
	{
			cout<<"Right Button Pressed"<<endl;

	}
	glutPostRedisplay();
}
/*
 * our gateway main function
 * */
char colour;
int main(int argc, char*argv[])
{
	int width = 1000, height = 1100; // i have set my window size to be 800 x 600

	InitRandomizer(); // seed the random number generator...
	glutInit(&argc, argv); // initialize the graphics library...
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA); // we will be using color display mode
	glutInitWindowPosition(50, 50); // set the initial position of our window
	glutInitWindowSize(width, height); // set the size of our window
	glutCreateWindow("Rush Hour by Hamza Saeed"); // set the title of our game window
	SetCanvasSize(width, height); // set the number of pixels...

	// Register your functions to the library,
	// you are telling the library names of function to call for different tasks.
	//glutDisplayFunc(display); // tell library which function to call for drawing Canvas.
	glutDisplayFunc(GameDisplay); // tell library which function to call for drawing Canvas.
	glutSpecialFunc(NonPrintableKeys); // tell library which function to call for non-printable ASCII characters
	glutKeyboardFunc(PrintableKeys); // tell library which function to call for printable ASCII characters
	// This function tells the library to call our Timer function after 1000.0/FPS milliseconds...
	glutTimerFunc(1000.0, Timer, 0);

	glutMouseFunc(MouseClicked);
	glutPassiveMotionFunc(MouseMoved); // Mouse
	glutMotionFunc(MousePressedAndMoved); // Mouse

	// now handle the control to library and it will call our registered functions when
	// it deems necessary...
	glutMainLoop();
	return 1;
}
#endif /* RushHour_CPP_ */
