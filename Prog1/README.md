# Program 1: Client-Server Communication using Sockets

## Description
Implement a client and server communication using sockets programming. The client requests a file from the server, and the server sends the file's contents back to the client.

## How to Run

1. Open two terminal windows.
2. Create a sample text file (e.g., `test.txt`) that the client will request:
   ```bash
   echo -e "Hello\nWelcome to Socket Programming\nNPS Lab Experiment" > test.txt
   ```
3. Compile the server and client programs:
   ```bash
   gcc server.c -o server
   gcc client.c -o client
   ```

4. Run the server first:
   ```bash
   ./server
   ```

5. Run the client in the second terminal:
   ```bash
   ./client
   ```

## Input & Output

**Terminal 1 (Server):**
```
Server waiting for connection..
Requested file: test.txt
```

**Terminal 2 (Client):**
```
Enter filename: test.txt

File contents received from server:

Hello
Welcome to Socket Programming
NPS Lab Experiment
```
