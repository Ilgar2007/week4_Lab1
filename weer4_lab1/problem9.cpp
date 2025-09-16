#include <iostream>
#include <ctype.h>
using namespace std;

int main() {
    int speed;
    std::cout << "Enter a speed: ";
    std::cin >> speed;
    if (speed >= 0) {
        if (speed<25) {
            std::cout << "too slow";
        } else if (speed>80) {
            std::cout << "too fast";
        } else {
            std::cout << "just right";
        }
    }
    else {
        std::cout << "invalid input";
    }
}

