#include <iostream>
#include "Shape.h"
#include <vector>
using namespace std;

int main() {
    vector<Shape *> shapes;
    shapes.push_back(new Circle("Red", 5));
    shapes.push_back(new Rectangle("Blue", 4, 6));
    shapes.push_back(shapes[0]->clone());
    for (Shape *s: shapes) {
        cout << s->getColor() << ": area - " << s->area() << endl;
        delete s;
    }


    return 0;
}
