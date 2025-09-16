#include <iostream>
#include <cmath>

int main() {
    double x, y;
    std::cout << "Enter x and y coordinates: ";
    std::cin >> x >> y;

    if (x*x + y*y <= 100)
        std::cout << "(" << x << ", " << y << ") is in the circle\n";
    else
        std::cout << "(" << x << ", " << y << ") is not in the circle\n";

    return 0;
}
