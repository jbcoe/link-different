#include "circle.h"
#include "shape.h"
#include <iostream>
#include <memory>

int main() {
  double radius = 5.0;
  std::unique_ptr<Shape> shape = std::make_unique<Circle>(radius);
  std::cout << "The area of a circle with radius " << radius
            << " is: " << shape->area() << std::endl;
  return 0;
}
