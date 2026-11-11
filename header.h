#pragma once

#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include "header.h"
using namespace std;



int sqr(int a) {
	a = a * a;
	return a;
}
void print(int a) {
	cout << "integer " << a << endl;;
}
void print(float a) {
	cout << "float " << a << endl;;
}
int RectArea( const int& b,const int& c) {
	return b*c;

}
float RectArea(const float b, const float  c) {
	return b * c;

}
float f(float x) {
	return (x * x - 1) / (x - 1);

}

  void lim(float x0) {
		 float e = 0.0001;
	     float d = 0.001;
	if (abs(f(x0 - e) - f(x0 + e)) < d){
		cout <<"lim is "<< f(x0);
		}
	else{
	cout<<"none"<<endl;
	}
	
}

