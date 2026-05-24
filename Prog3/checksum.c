#include <stdio.h>

#define SIZE 4

// Function for carry wrapping
unsigned int wrapCarry(unsigned int sum)
{
    while (sum >> 16)
    {
        sum = (sum & 0xFFFF) + (sum >> 16);
    }
    return sum;
}

// Function to calculate sum
unsigned int calculateSum(unsigned short data[])
{
    unsigned int sum = 0;

    for (int i = 0; i < SIZE; i++)
    {
        sum += data[i];
        // One's complement carry handling
        sum = wrapCarry(sum);
    }
    return sum;
}

int main()
{
    // Sender data
    unsigned short sender[SIZE] = {0x1000, 0x2000, 0x3000, 0x4000};
    // Receiver data
    // Change one value to show error
    unsigned short receiver[SIZE] = {0x1000, 0x2000, 0x3000, 0x2000};

    unsigned int sum = calculateSum(sender);

    unsigned short checksum = ~sum;

    printf("Checksum Generated at Sender: %X\n", checksum);

    // Receiver side
    sum = calculateSum(receiver);

    // Add checksum
    sum += checksum;

    // Wrap carry again
    sum = wrapCarry(sum);

    // Verification
    if ((sum & 0xFFFF) == 0xFFFF)
    {
        printf("No Error Detected\n");
    }
    else
    {
        printf("Error Detected\n");
    }

    return 0;
}