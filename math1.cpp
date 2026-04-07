#include <iostream>
using namespace std;

// Function to compute (base^exp) % mod
long long modPow(long long base, long long exp, long long mod) {
    long long result = 1;
    base = base % mod;  // handle large base

    while (exp > 0) {
        // If exponent is odd
        if (exp % 2 == 1) {
            result = (result * base) % mod;
        }

        // Square the base
        base = (base * base) % mod;

        // Divide exponent by 2
        exp /= 2;
    }

    return result;
}

int main() {
    long long base, exp, mod;
    cout << "Enter base, exponent, modulus: ";
    cin >> base >> exp >> mod;

    cout << "Result: " << modPow(base, exp, mod) << endl;

    return 0;
}