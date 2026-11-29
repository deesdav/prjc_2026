#include "Shape.h"
#include <cstring>

Shape::Shape(const char *_color) {
    color = new char[strlen(_color) + 1];
    strcpy(color, _color);
}

Shape::Shape(const Shape &other) {
    color = new char[strlen(other.color) + 1];
    strcpy(color, other.color);
}

const char *Shape::getColor() const {
    return color;
}

Shape::~Shape() {
    delete[] color;
}

Circle::Circle(const char *_color, double _radius) : Shape(_color), radius(_radius) {
}

double Circle::area() const {
    return PI * radius * radius;
}

Shape *Circle::clone() const {
    return new Circle(*this);
}


Rectangle::Rectangle(const char *_color, double _width, double _height) : Shape(_color), width(_width),
                                                                          height(_height) {
}

double Rectangle::area() const {
    return width * height;
}

Shape *Rectangle::clone() const {
    return new Rectangle(*this);
}
