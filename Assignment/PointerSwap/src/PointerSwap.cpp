//============================================================================
// Name        : PointerSwap.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

int main() {
	int x = 10, y = 20, z=30;
	int *px =&x, *py=&y, *pz=&z;

	cout << "before the swap" << endl;
	cout << "x value: " << *px <<"  address: "<<px<< endl;
	cout << "y value: " << *py <<"  address: "<<py<< endl;
	cout << "z value: " << *pz <<"  address: "<<pz<< endl;

	*px = *px + *py;
	*py = *px - *py;
	*px = *px - *py;

	cout << "before the swap" << endl;
	cout << "x value: " << *px <<"  address: "<<px<< endl;
	cout << "y value: " << *py <<"  address: "<<py<< endl;
	cout << "z value: " << *pz <<"  address: "<<pz<< endl;
	return 0;
}
