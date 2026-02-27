/*
 * GradeCalculator.c
 *
 *  Created on: 26-Feb-2026
 *      Author: Victory
 */


#include<stdio.h>

int main(){
	float s1, s2, s3, s4, s5;
	printf("Enter five subject marks:\n");
	fflush(stdout);

	scanf("%f", &s1);
	scanf("%f", &s2);
	scanf("%f", &s3);
	scanf("%f", &s4);
	scanf("%f", &s5);

	float total = s1+s2+s3+s4+s5;
	float avg = total/5;

	printf("s1 : %.2f  s2 : %.2f  s3 : %.2f  s4 : %.2f  s5 : %.2f\n", s1, s2, s3, s4, s5);
	printf("Total: %.2f\n", total);
	printf("Percentage: %.2f\n", avg);


	avg>=75 ? printf("Grade : A") :
	avg>=60 ? printf("Grade : B") :
	avg>=45 ? printf("Grade : C") :
			  printf("Grade : F");


//	if(avg>=75){
//		printf("Grade : A");
//	}else if(avg>=60){
//		printf("Grade : B");
//	}else if(avg>=45){
//		printf("Grade : C");
//	}else{
//		printf("Grade : F");
//	}
//	return 0;
}
