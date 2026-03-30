#include "Square.h"

Square::Square(double side_length, double x, double y)
{
	this->sideLength = side_length;
	this->x = x;
	this->y = y;
}

// copy constructor
Square::Square(const Square& s) 
{
	this->sideLength = s.sideLength;
	this->x = s.x;
	this->y = s.y;
}

double Square::getX() const
{
	return this->x; // return x
}

double Square::getY() const
{
	return this->y; // return y
}

double Square::getSide_length() const
{
	return this->sideLength;
}

void Square::setX(double x)
{
	this->x = x;
}

void Square::sety(double y)
{
	this->y=y;
}

void Square::setSideLength(double sideLength)
{
	if (sideLength < 0)
		sideLength *= -1;
	if(sideLength != 0)
		this->sideLength = sideLength;
}

void Square::print() const
{
	cout << "(" << x << "," << y << ")" << endl << "Length: " << sideLength << endl
					<< "Area:" << Area() << endl << endl; // this->Area
}

double Square::Area() const
{
	return sideLength * sideLength;
}

bool Square::IsPointInSquare(double new_x, double new_y) const
{
	return ((new_x >= this->x && new_x <= x + sideLength)
		&& (new_y >= this->y && new_y <= y + sideLength));

}