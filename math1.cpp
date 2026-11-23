#include <iostream>
using namespace std;

// Both operands stay below the positive signed modulus, so their sum fits unsigned.
unsigned long long multiplyMod(unsigned long long left, unsigned long long right,
                               unsigned long long mod) {
    unsigned long long result = 0;
    while (right > 0) {
        if (right % 2 == 1) {
            result = (result + left) % mod;
        }
        left = (left + left) % mod;
        right /= 2;
    }
    return result;
}

// Function to compute (base^exp) % mod
long long modPow(long long base, long long exp, long long mod) {
    const unsigned long long modulus = mod;
    const long long remainder = base % mod;
    unsigned long long factor = remainder < 0 ? remainder + mod : remainder;
    unsigned long long result = 1 % modulus;

    while (exp > 0) {
        // If exponent is odd
        if (exp % 2 == 1) {
            result = multiplyMod(result, factor, modulus);
        }

        // Square the base
        factor = multiplyMod(factor, factor, modulus);

        // Divide exponent by 2
        exp /= 2;
    }

    return result;
}

int main() {
    long long base, exp, mod;
    cout << "Enter base, exponent, modulus: ";
    if (!(cin >> base >> exp >> mod) || exp < 0 || mod <= 0) {
        cerr << "Enter integers with a nonnegative exponent and a positive modulus.\n";
        return 1;
    }

    cout << "Result: " << modPow(base, exp, mod) << endl;

    return 0;
}
