#include <iostream>
using namespace std;

//This is a template function. It's a blueprint for a function that can work with different data types.
//NumberCruncher is a placeholder for any datat type that supports the + operator (int, double, float, ect.)

template<class NumberCruncher>
NumberCruncher numCrunchFunction(NumberCruncher a, NumberCruncher b) {
	//The function returns the sum of the two values passed into it.
	//The actual data type is determined when the function is called
	return a + b;
}

int main() {
	//Declare three integer variables
	//x is assigned 7. The decimal part of 7.65 is cut off (truncated)
	//because x is an integer (declared)
	//y is assigned 43
	int x = 7.65, y = 43, z;

	//Call the template function with two integers
	//The compiler creates a version of numCrunchFunction that works with integers
	//It calculates 7 + 43
	z = numCrunchFunction(x, y);

	cout << z << endl;
}