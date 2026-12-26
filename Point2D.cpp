#include "Point2D.h"

Point2D::Point2D(double x_,double y_):x(x_),y(y_)
{}
Point2D::Point2D(const Point2D& other):x(other.x),y(other.y) {

}
Point2D::~Point2D(){}

Point2D::Point2D(Point2D&& other)noexcept: x(other.x),y(other.y) {
	other.x = 0;
	other.y = 0;
}

Point2D& Point2D::operator=(const Point2D& rhs) {
	if (this != &rhs) {
		x = rhs.x;
		y = rhs.y;
	}
	return *this;
}
Point2D& Point2D::operator=(Point2D&& rhs) {

	if (this != &rhs) {
		x = rhs.x;
		y = rhs.y;
		rhs.x = 0;
		rhs.y = 0;
	}
	return *this;
}

Point2D Point2D::operator+(const Point2D& rhs) {

    return Point2D(this->x + rhs.x,this->y + rhs.y);
}
Point2D& Point2D::operator+=(const Point2D& rhs) {
	x += rhs.x;
	y += rhs.y;
	return *this;
}

std::ostream& operator<<(std::ostream& out,const Point2D& rhs) {
	return out << "(" << rhs.x << " , " << rhs.y << ")";
}
void Point2D::print(std::ostream& out) {
	out << *this;
}