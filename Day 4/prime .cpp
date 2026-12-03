#include <iostream>

bool isPrime(int n)
{
    if (n <= 1) {
        return false;
    }

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

int main()
{
    int n;

    std::cout << "Enter a number: ";
    std::cin >> n;

    if (isPrime(n)) {
        std::cout << "Prime";
    }
    else {
        std::cout << "Not prime";
    }

    return 0;
}