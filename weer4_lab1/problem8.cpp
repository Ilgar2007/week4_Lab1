#include <iostream>
#include <ctype.h>
using namespace std;

int main() {
    char character;
    std::cout << "Enter a character: ";
    std::cin >> character;
    if (isupper(character)) {
        std::cout << character <<" is Uppercase character";
    }  else if (islower(character)) {
        std::cout << character <<" is Lowercase character";
    }  else {
        std::cout << character <<" is not a character";
    }
}

