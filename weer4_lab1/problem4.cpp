#include <iostream>
using namespace std;

int main() {
    int number1;
    int number2;
    std::cout << "Enter number 1: ";
    std::cin >> number1;
    std::cout << "Enter number 2: ";
    std::cin >> number2;
    if (number1 % number2 == 0) {
        std::cout <<number1<< " is divisible by " << number2;
    }
    else {
        std::cout <<number1<< " isn't divisible by " << number2;
    }
}

