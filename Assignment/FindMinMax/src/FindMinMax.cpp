//============================================================================
// Name        : FindMinMax.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

void findMinMax(int a, int b, int c, int &minVal, int &maxVal){
	if(a>b && a>c){
		maxVal = a;
	}else{
		if(b>c){
			maxVal = b;
		}else{
			maxVal = c;
		}
	}
	if(a<b && a<c){
			minVal = a;
		}else{
			if(b<c){
				minVal = b;
			}else{
				minVal = c;
			}
		}
}

int main() {

	int a=0, b=0;
	int n1, n2, n3;

	cout<<"enter 3 value"<<endl;
	cin>>n1;
	cin>>n2;
	cin>>n3;

	findMinMax(n1,n2,n3, a, b);

	cout<<"minimum value : "<<a<<endl;
	cout<<"maximum value : "<<b<<endl;

	return 0;
}
