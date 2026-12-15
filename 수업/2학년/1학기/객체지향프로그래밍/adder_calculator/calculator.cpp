#include<iostream>
using namespace std;

#include "calculator.h"
#include"adder.h"

void calculator::run() {
	cout << "두 개의 수를 입력하시오: ";
	int a, b;
	cin >> a >> b;
	adder adder(a, b);
	cout << adder.process();
}