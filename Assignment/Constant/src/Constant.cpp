//============================================================================
// Name        : Constant.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

const float PI = 3.14159f;
float circleArea(float radius){
	return PI*radius*radius;
}
float circlePerimeter(float radius){
	return 2*PI*radius;
}

int main() {

	//PI=3.0;		//\src\Constant.cpp:22:5: error: assignment of read-only variable 'PI' PI=3.0;

	float radius = 7.0;

	float a=circleArea(radius);
	float p= circlePerimeter(radius);



	cout << "Area of Circle: " << a <<endl; // prints !!!Hello World!!!
	cout << "Perimeter of Circle: " << p <<endl; // prints !!!Hello World!!!
	return 0;
}
