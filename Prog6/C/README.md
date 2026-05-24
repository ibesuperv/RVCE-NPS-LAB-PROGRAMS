# Program 6C: Iterative Echo Server (Connectionless)

## Description
Implementation of Iterative Echo Server using Connectionless Socket System Calls.
This uses a UDP socket (`SOCK_DGRAM`) to process datagrams from clients iteratively without establishing a persistent connection (`recvfrom` and `sendto`).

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
UDP Server is listening on port 8080...
Received from client: UDP Test
```

**Terminal 2 (Client):**
```
Enter message: UDP Test
Server echoed: UDP Test
```
