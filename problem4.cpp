#include <iostream>

int main() {
    int n;

    std::cout << "Enter a positive integer (n): ";
    std::cin >> n;

    if (n < 0) {
        std::cout << "Please enter a non-negative integer." << std::endl;
        return 1;
    }

    std::cout << "Numbers from 0 to " << n << " divisible by 10 are: " << std::endl;

    for (int i = 0; i <= n; ++i) {

        if (i % 10 == 0) {
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;

    return 0;
}

