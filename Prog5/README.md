# Program 5: Concurrent Chat Server

## Description
Write a program to implement concurrent chat server that allows current logged in users to communicate one with other. The TCP server uses `fork()` to handle multiple client connections simultaneously.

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
Server Waiting...

Client 1 Connected
Client 2 Connected
Client 3 Connected

Client 1: Hello Server
Server to Client 1: Hi Client 1

Client 2: Is anyone there?
Server to Client 2: Yes, Server is here!

Client 3: Testing connection...
Server to Client 3: Connection successful
```

**Terminal 2 (Client 1):**
```
Enter message: Hello Server
Server replied: Hi Client 1
```

**Terminal 3 (Client 2):**
```
Enter message: Is anyone there?
Server replied: Yes, Server is here!
```

**Terminal 4 (Client 3):**
```
Enter message: Testing connection...
Server replied: Connection successful
```
