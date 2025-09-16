#include <iostream>
using namespace std;

int main() {
    int number;
    cout<<"Enter the  number : ";
    cin >> number;
    if (number >= 0 && number % 2 == 0) {
        std::cout << "The number is postive and even" << std::endl ;
    }
    else if (number >= 0 && number % 2 != 0) {
        std::cout << "The number is postive and odd" << std::endl ;
    }
    else if (number < 0 && number % 2 == 0) {
        std::cout << "The number is negative and even" << std::endl ;
    }
    else {
        std::cout << "The number is negative and odd" << std::endl ;
    }
}
