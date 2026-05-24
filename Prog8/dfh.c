#include <stdio.h>

// Modular exponentiation
long long power(long long base, long long exp, long long mod)
{
    long long result = 1;

    while (exp > 0)
    {
        result = (result * base) % mod;
        exp--;
    }

    return result;
}

int main()
{
    long long p, g;

    long long a, b;

    long long A, B;

    long long keyA, keyB;

    printf("Enter Prime Number (p): ");

    scanf("%lld", &p);

    printf("Enter Primitive Root (g): ");

    scanf("%lld", &g);

    printf("Enter Alice Private Key (a): ");

    scanf("%lld", &a);

    printf("Enter Bob Private Key (b): ");

    scanf("%lld", &b);

    // Public values
    A = power(g, a, p);

    B = power(g, b, p);

    // Shared secret keys
    keyA = power(B, a, p);

    keyB = power(A, b, p);

    printf("\nPublic Value of Alice (A): %lld\n", A);

    printf("Public Value of Bob (B): %lld\n", B);

    printf("\nSecret Key at Alice: %lld\n", keyA);

    printf("Secret Key at Bob: %lld\n", keyB);

    return 0;
}