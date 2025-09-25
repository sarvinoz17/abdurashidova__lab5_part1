#include <iostream>

int main() {
    int sum = 0;

    std::cout << "The first 10 natural numbers are: ";

    for (int i = 1; i <= 10; ++i) {
        std::cout << i << " ";
        sum += i;
    }

    std::cout << std::endl;
    std::cout << "The sum of the first 10 natural numbers is: " << sum << std::endl;

    return 0;
}