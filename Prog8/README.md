# Program 8: Cryptography & Key Exchange

## Description
Write a program to encrypt and decrypt the data using RSA and Exchange the key securely using Diffie-Hellman Key exchange protocol.
This folder contains two separate implementations: `rsa.c` for RSA encryption/decryption, and `dfh.c` for Diffie-Hellman key exchange.

## How to Run

### RSA Encryption/Decryption
1. Compile and run:
   ```bash
   gcc rsa.c -o rsa
   ./rsa
   ```

**Input & Output:**
```
Enter Message: HELLO

Two prime numbers (p and q) are: 61 and 53
n(p * q) = 3233
(p - 1) * (q - 1) = 3120
gcd(17, 3120) = 1
Public key (n, e): (3233, 17)
Private key (n, d): (3233, 2753)

Encrypted Message:
3000 1313 745 745 2185 

Decrypted Message:
HELLO
```

### Diffie-Hellman Key Exchange
1. Compile and run:
   ```bash
   gcc dfh.c -o dfh
   ./dfh
   ```

**Input & Output:**
```
Enter Prime Number (p): 23
Enter Primitive Root (g): 9
Enter Alice Private Key (a): 4
Enter Bob Private Key (b): 3

Public Value of Alice (A): 6
Public Value of Bob (B): 16

Secret Key at Alice: 9
Secret Key at Bob: 9
```
