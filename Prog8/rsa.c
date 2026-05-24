#include <stdio.h>
#include <string.h>

// GCD Function
long gcd(long a, long b)
{
    while (b != 0)
    {
        long temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

// Modular Exponentiation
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

// Encryption Function
void encrypt(char message[], long long encrypted[], long e, long n)
{
    for (int i = 0; i < strlen(message); i++)
    {
        encrypted[i] = power(message[i], e, n);
    }
}

// Decryption Function
void decrypt(long long encrypted[], char decrypted[], int len, long d, long n)
{
    for (int i = 0; i < len; i++)
    {
        decrypted[i] = power(encrypted[i], d, n);
    }

    decrypted[len] = '\0';
}

int main()
{
    long p = 61;
    long q = 53;

    long n = p * q;

    long phi =
        (p - 1) * (q - 1);

    long e = 17;

    if (gcd(e, phi) != 1)
    {
        printf("e and phi are not coprime\n");

        return 0;
    }

    long d = 2753;

    char message[100];

    long long encrypted[100];

    char decrypted[100];

    printf("Enter Message: ");

    fgets(message, sizeof(message), stdin);

    message[strcspn(message, "\n")] = '\0';

    printf("\nTwo prime numbers (p and q) are: %ld and %ld\n", p, q);

    printf("n(p * q) = %ld\n", n);

    printf("(p - 1) * (q - 1) = %ld\n", phi);

    printf("gcd(%ld, %ld) = %ld\n", e, phi, gcd(e, phi));

    printf("Public key (n, e): (%ld, %ld)\n", n, e);

    printf("Private key (n, d): (%ld, %ld)\n", n, d);

    // Encrypt
    encrypt(message, encrypted, e, n);

    printf("\nEncrypted Message:\n");

    for (int i = 0; i < strlen(message); i++)
    {
        printf("%lld ", encrypted[i]);
    }

    // Decrypt
    decrypt(encrypted, decrypted, strlen(message), d, n);

    printf("\n\nDecrypted Message:\n%s\n", decrypted);

    return 0;
}