#include <iostream>

int main() {
    int number;
    bool isPrime = true;

    std::cout << "Enter an integer: ";
    std::cin >> number;

    if (number < 2) {
        isPrime = false;
    } else {
        for (int divisor = 2; divisor <= number / divisor; ++divisor) {
            if (number % divisor == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        std::cout << number << " is a prime number.\n";
    } else {
        std::cout << number << " is not a prime number.\n";
    }

    return 0;
}
