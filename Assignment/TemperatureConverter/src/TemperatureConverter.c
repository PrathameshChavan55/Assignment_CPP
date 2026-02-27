/*
 ============================================================================
 Name        : TemperatureConverter.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

float celsiusToFahrenheit(float c){
	float r=(c * 9.0/5.0) + 32;
	return  r;
}

float fahrenheitToCelsius(float f){
	float r = (f-32.0)*(5.0/9.0);
	return  r;
}

int main(void) {

	int n;
	printf("1. To convert Celsius To Fahrenheit\n");
	printf("2. To convert Fahrenheit To Celsius\n");
	fflush(stdout);
	scanf("%d", &n);
	float v;
	switch(n){
		case 1:
			printf("Enter the Celsius\n");
			fflush(stdout);
			scanf("%f", &v);
			printf("Fahrenheit : %f",celsiusToFahrenheit(v));
			break;
		case 2:
			printf("Enter the Celsius\n");
			fflush(stdout);
			scanf("%f", &v);
			printf("Celsius : %f",fahrenheitToCelsius(v));
			break;
		default:
			printf("Invalid NUmber!!");

	}


	return 0;
}
