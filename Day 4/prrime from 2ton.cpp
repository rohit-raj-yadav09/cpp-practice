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
    int N;

    std::cout << "Enter a number: ";
    std::cin >> N;

    std::cout << "Prime numbers from 2 to " << N << " are: ";

    for (int i = 2; i <= N; i++) {
        if (isPrime(i)) {
            std::cout << i << " ";
        }
    }

    return 0;
}