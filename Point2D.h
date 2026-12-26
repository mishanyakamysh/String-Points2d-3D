#pragma once
#include <iostream>
class Point2D
{
protected:
	double x;
	double y;

public:
	Point2D(double = 0.0, double = 0.0);
	explicit Point2D(const Point2D&);
	virtual ~Point2D();
	Point2D(Point2D&&)noexcept;
	Point2D& operator=(const Point2D&);
	Point2D& operator=(Point2D&&);
	Point2D operator+(const Point2D&);
	Point2D& operator+=(const Point2D&);
	friend std::ostream& operator<<(std::ostream&,const Point2D&);
	virtual void print(std::ostream&);
};
//КЛАСС НАЗЫВАЕТСЯ ПОЛИМОРФНЫМ - ЕСЛИ ОН СОДЕРЖИТ ХОТЯ БЫ ОДНУ ВИРТУАЛЬНУЮ ФУНКЦИЮ!!!!
//ФУНКЦИЯ ЯВЛЯЕТСЯ ВИРТУАЛЬНОЙ (ПЕРЕОПРЕДЕЛЕННОЙ),ЕСЛИ ЕЕ СИГНАТУРА ОДИНАКОВАЯ И В БАЗОВО И В ПРОИЗВОДНОМ КЛАССЕ
//СВОЙСТВА ВИРТУАЛЬНОСТИ ПРОЯВЛЯЮТСЯ ПРИ ВЫЗОВЕ ЧЕРЕЗ УКАЗАТЕЛЬ НА БАЗОВЫЙ КЛАСС
//ВМЕСТО УКАЗАТЕЛЯ(ССЫЛКИ) НА БАЗОВЫЙ КЛАСС МОЖНО ПЕРЕДАВАТЬ УКАЗАТЕЛЬ(ССЫЛКУ) НА БАЗОВЫЙ КЛАСС ИЛИ НА ПРОИЗВОДНЫЙ
//ВМЕСТО Point2D* МОЖЕМ ПЕРЕДАВАТЬ Point3D* И Point2D*.НАОБОРОТ НЕЛЬЗЯ
//dynamic_cast - динамическое преобразование типов во время выполнения программы....
//проверяет, может ли он преобразовать объект к желаемому типу, работает только с указателями и ссылками,если он не может 
// преобразовать наш объект к нужному типу он вернет nullptr (если с указателями работает),либо исключние std::bad_cast
//dynamic_cast работает только с полиморфными классами
//typeid