# Program 6B: Iterative Echo Server (Connection-Oriented)

## Description
Implementation of Iterative Echo Server using Connection-Oriented Socket System Calls.
This uses a TCP socket (`SOCK_STREAM`) but processes clients one at a time iteratively. It does not use `fork()`, meaning the second client has to wait until the first client disconnects.

## How to Run

1. Open two terminal windows.
2. Compile the server and client programs:
   ```bash
   gcc server.c -o server
   gcc client.c -o client
   ```

3. Run the server first:
   ```bash
   ./server
   ```

4. Run the client in the second terminal:
   ```bash
   ./client
   ```

## Input & Output

**Terminal 1 (Server):**
```
Server is listening on port 8080...
Client connected.
Client: Test message
```

**Terminal 2 (Client):**
```
Enter message: Test message
Server echoed: Test message
```
