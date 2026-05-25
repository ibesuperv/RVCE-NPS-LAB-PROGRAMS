# Program 8: Cryptography & Key Exchange

## Description
Write a program to encrypt and decrypt the data using RSA and Exchange the key securely using Diffie-Hellman Key exchange protocol.
This folder contains two separate implementations: `rsa.c` for RSA encryption/decryption, and `dfh.c` for Diffie-Hellman key exchange.

## How to Run

### RSA Encryption/Decryption
1. Compile and run:
   ```bash
   gcc rsa.c -o rsa -lm
   ./rsa
   ```

**Input & Output:**
```
Enter the text to be encrypted: HELLO
Two prime numbers (p and q) are: 11 and 17
n(p * q) = 187
(p - 1) * (q - 1) = 160
Public key (n,  e): (187, 7)
Private key (n, d): (187, 23)
Encrypted message: 
13074127127137
Decrypted message: 
HELLO
```

### Diffie-Hellman Key Exchange
1. Compile and run:
   ```bash
   gcc dfh.c -o dfh -lm
   ./dfh
   ```

**Input & Output:**
```
Enter the prime no(p) :23

Enter the primitive root of p(g) :9

Enter the alice private key (a) :4

Enter the Bob private key (b) :3

Alice's Secret Key is 9
Bob's Secret Key is 9
```
