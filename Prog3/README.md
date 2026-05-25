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
2. **Note on Testing Errors:**
   * **To get "Error Not Detected":** Edit the `checksum.c` file and ensure the `receiver` array has the exact same contents as the `sender` array. Recompile and run.
   * **To get "Error Detected":** Edit the `checksum.c` file and change one or more values in the `receiver` array so it differs from the `sender` array. Recompile and run.

**Output (Error Detected Case):**
```
Checksum Generated at Sender: FFFF
Error Detected
```

**Output (Error Not Detected Case):**
```
Checksum Generated at Sender: FFFF
No Error Detected
```

### Hamming Code Program
1. Compile and run:
   ```bash
   gcc hammingCode.c -o hamming
   ./hamming
   ```

**Input & Output (Error Detected & Corrected Case):**
```
Enter four bit data: 1 0 1 1
The Data encoded is: 0110011
Enter Data received: 0110001

Error at position 6
Corrected Data is: 0110011
```

**Input & Output (Error Not Detected Case):**
```
Enter four bit data: 1 0 1 1
The Data encoded is: 0110011
Enter Data received: 0110011

No Error Detected
```
