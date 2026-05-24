# Program 6A: Concurrent Echo Server (Connection-Oriented)

## Description
Implementation of Concurrent Echo Server using Connection-Oriented Socket System Calls.
This uses a TCP socket (`SOCK_STREAM`) and the `fork()` system call to spawn a new process for each client, allowing multiple clients to be echoed concurrently.

## How to Run

1. Open four terminal windows (one for the server, and three for clients).
2. Compile the server and client programs:
   ```bash
   gcc server.c -o server
   gcc client.c -o client
   ```

3. Run the server first:
   ```bash
   ./server
   ```

4. Run multiple clients in the other terminals:
   ```bash
   ./client
   ```

## Input & Output

**Terminal 1 (Server):**
```
Server is listening on port 8080...
Client 1 connected.
Client 2 connected.
Client 3 connected.
Client 1: Hello from Client 1
Client 2: Echo test Client 2
Client 3: Greetings from Client 3
```

**Terminal 2 (Client 1):**
```
Enter message: Hello from Client 1
Server echoed: Hello from Client 1
```

**Terminal 3 (Client 2):**
```
Enter message: Echo test Client 2
Server echoed: Echo test Client 2
```

**Terminal 4 (Client 3):**
```
Enter message: Greetings from Client 3
Server echoed: Greetings from Client 3
```
