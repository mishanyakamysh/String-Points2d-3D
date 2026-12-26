#include "Point3D.h"

Point3D::Point3D(double x_, double y_, double z_): Point2D(x_,y_),z(z_) {
}
Point3D::Point3D(const Point3D& other): Point2D(other),z(other.z) {
}
Point3D::~Point3D(){}

Point3D::Point3D(Point3D&& other)noexcept: Point2D(std::move(other)), z(other.z) {
	other.z = 0;
}

Point3D& Point3D::operator=(const Point3D& rhs) {
	if (this != &rhs) {
		Point2D::operator=(rhs);
		z = rhs.z;
	}
	return *this;
}

Point3D& Point3D::operator=(Point3D&& rhs)noexcept {
	if (this != &rhs) {
		Point2D::operator=(std::move(rhs));
		z = rhs.z;
		rhs.z = 0;
	}
	return *this;
}

Point3D& Point3D::operator+=(const Point3D& rhs) {
	Point2D::operator+=(rhs);
	z += rhs.z;
	return *this;
}
Point3D Point3D::operator+(const Point3D& rhs) {
	Point3D temp(*this);
	return temp += rhs;
}
std::ostream& operator<<(std::ostream& out, const Point3D& rhs) {
	out << reinterpret_cast<const Point2D&>(rhs) << "\b , " << rhs.z<< ")";
	return out;
}
void Point3D::print(std::ostream& out) {
	out << *this;
}
