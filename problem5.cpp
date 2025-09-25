#include <iostream>

int main() {
    int count = 0;
    for (char c = 'A'; c <= 'Z'; ++c) {
        std::cout << c << " ";
        count++;
        if (count % 5 == 0) {
            std::cout << std::endl;
        }
    }
    if (count % 5 != 0) {
        std::cout << std::endl;
    }
    return 0;
}