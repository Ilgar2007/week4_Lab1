#include <iostream>
#include <ctype.h>
using namespace std;

int main() {
    float package1price;
    float package2price;

    int package1weight;
    int package2weight;

    std::cout << "Enter price for package 1: ";
    std::cin >> package1price;
    std::cout << "Enter weight for package 1: ";
    std::cin >> package1weight;

    std::cout << "Enter price for package 2: ";
    std::cin >> package2price;

    std::cout << "Enter weight for package 2: ";
    std::cin >> package2weight;

    if (package1weight / package1price == package2weight / package2price) {
        std::cout << "the price is the same" << std::endl;
    } else if (package1weight / package1price < package2weight / package2price) {
        std::cout << "package 1 has a better price" << std::endl;
    } else {
        std::cout << "package 2 has a better price" << std::endl;
    }
}
