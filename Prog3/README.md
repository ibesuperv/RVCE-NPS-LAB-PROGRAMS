# Program 3: Error Detection and Correction

## Description
Write a program to implement error detection and Correction concept using Checksum and Hamming code. This folder contains two separate implementations: `checksum.c` for error detection, and `hammingCode.c` for single-bit error detection and correction.

## How to Run

### Checksum Program
1. Compile and run:
   ```bash
   gcc checksum.c -o checksum
   ./checksum
   ```

**Output:**
```
Checksum Generated at Sender: FFFF
Error Detected
```
*(Output may vary depending on the hardcoded sender/receiver data in the source code)*

### Hamming Code Program
1. Compile and run:
   ```bash
   gcc hammingCode.c -o hamming
   ./hamming
   ```

**Input & Output:**
```
Enter four bit data: 1 0 1 1
The Data encoded is: 0110011
Enter Data received: 0110001

Error at position 6
Corrected Data is: 0110011
```
