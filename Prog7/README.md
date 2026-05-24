# Program 7: Remote Command Execution

## Description
Implementation of remote command execution using socket system calls.
The client sends a bash/shell command (e.g., `ls`, `pwd`) to the TCP server. The server executes it using `popen()` and sends the resulting standard output back to the client.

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
Server Waiting...
Client Connected

Command Received: ls
```

**Terminal 2 (Client):**
```
Enter command: ls
Output from server:
client
client.c
server
server.c
END_OF_OUTPUT
```
