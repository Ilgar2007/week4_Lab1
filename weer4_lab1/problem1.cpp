#include <iostream>
using namespace std;

int main() {
    int number;
    cout<<"Enter the number : ";
    cin >> number;
    if (number >= 0) {
        std::cout << "Positive" << std::endl ;
    }
    else {
        std::cout << "Negative" << std::endl ;
    }
}
