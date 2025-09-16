#include <iostream>
using namespace std;

int main() {
    int angle1, angle2, angle3;
    std::cout << "Enter the first angle:";
    std::cin >> angle1;
    std::cout << "Enter the second angle:";
    std::cin >> angle2;
    std::cout << "Enter the third angle:";
    std::cin >> angle3;
    if (angle1 + angle2 + angle3 == 180) {
        std::cout << "The trianlge is valid";
    } else {
        std::cout << "The trianlge is not valid";
    }
}

