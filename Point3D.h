#pragma once
#include "Point2D.h"
class Point3D : public Point2D
{
private:
	double z;
public:
	Point3D(double = 0.0, double = 0.0, double = 0.0);
	Point3D(const Point3D&);
	~Point3D();
	Point3D(Point3D&&)noexcept;
	Point3D& operator=(const Point3D&);
	Point3D& operator=(Point3D&&)noexcept;
	Point3D operator+(const Point3D&);
	Point3D& operator+=(const Point3D&);
	friend std::ostream& operator<<(std::ostream&, const Point3D&);
	void print(std::ostream&)override;
};

