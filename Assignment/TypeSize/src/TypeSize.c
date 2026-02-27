/*
 ============================================================================
 Name        : TypeSize.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {

	//short int, int, long int, long long int, unsigned int, float, double, long double, char

	short a1;
	short int a;
	int b;
	long c1;
	long int c;
	long long int d;
	unsigned int e;
	float f;
	double g;
	long double h;
	char i;

	printf("short : %d\n", sizeof(a1));
	printf("short int : %d\n", sizeof(a));
	printf("int : %d\n", sizeof(b));
	printf("long : %d\n", sizeof(c1));
	printf("long int : %d\n", sizeof(c));
	printf("long long int : %d\n", sizeof(d));
	printf("unsigned int : %d\n", sizeof(e));
	printf("float : %d\n", sizeof(f));
	printf("double : %d\n", sizeof(g));
	printf("long double : %d\n", sizeof(h));
	printf("char : %d\n", sizeof(i));

	return 0;
}
