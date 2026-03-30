#pragma once
#include <iostream>
using namespace std;

class Square
{
private: // "this" is a pointer to the current objects of the class
	// properties
	double x;
	double y;
	double sideLength;
public:
	// methods
	Square(double side_length,double x = 0, double y = 0); // default values only in h file
	Square() :x(0), y(0), sideLength(5) {}; 
	Square(const Square& s); // copy constructor
	double getX() const;
	double getY() const;
	double getSide_length() const;
	void setX(double x); 
	void sety(double y);
	void setSideLength(double sideLength);
	void print() const; // doesnt change the value - const. the function has access to the properties of the class
	double Area() const;
	bool IsPointInSquare(double new_x, double new_y) const; 
};

