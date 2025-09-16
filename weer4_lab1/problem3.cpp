#include <iostream>
using namespace std;

int main() {
    int number1;
    int number2;
    int number3;
    cout<<"Enter the first number : ";
    cin >> number1;

    cout<<"Enter the first number : ";
    cin >> number2;

    cout<<"Enter the first number : ";
    cin >> number3;

    if (number1 > number2 && number1 > number3 ) {
        std::cout << number1 << std::endl;
    }
    else if (number1 < number2 && number2 > number3 ) {
        std::cout << number2 << std::endl;
    }
    else {
        std::cout << number3 << std::endl;
    }
}
