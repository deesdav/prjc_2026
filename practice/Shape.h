#ifndef PRJC_2026_SHAPE_H
#define PRJC_2026_SHAPE_H

#define PI 3.14159265358979323846

class Shape {
protected:
    char *color;

public:
    Shape(const char *_color);

    Shape(const Shape &other);

    virtual double area() const = 0;

    virtual Shape *clone() const = 0;

    const char *getColor() const;

    virtual ~Shape();
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(const char *_color, double _radius);

    double area() const;

    Shape *clone() const;
};


class Rectangle : public Shape {
private:
    double width, height;

public:
    Rectangle(const char *_color, double width, double height);

    double area() const;

    Shape *clone() const;
};


#endif //PRJC_2026_SHAPE_H
