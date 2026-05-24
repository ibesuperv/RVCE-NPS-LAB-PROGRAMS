# Program 4: Multicast Routing

## Description
Implement a simple multicast routing mechanism. The server broadcasts messages to a specific UDP multicast group (`239.0.0.1`), and any client subscribing to that group receives the messages.

## How to Run

1. Open four terminal windows (one for the server, three for clients).
2. Compile the server and client programs:
   ```bash
   gcc server.c -o server
   gcc client.c -o client
   ```

3. Run the clients first in their respective terminals to listen to the multicast group:
   ```bash
   ./client
   ```

4. Run the server in another terminal to send messages:
   ```bash
   ./server
   ```

## Input & Output

**Terminal 1 (Server):**
```
Enter message: Hello Multicast Group!
Message sent to group
Enter message: Testing 1 2 3
Message sent to group
```

**Terminal 2 (Client 1):**
```
Received message: Hello Multicast Group!
Received message: Testing 1 2 3
```

**Terminal 3 (Client 2):**
```
Received message: Hello Multicast Group!
Received message: Testing 1 2 3
```

**Terminal 4 (Client 3):**
```
Received message: Hello Multicast Group!
Received message: Testing 1 2 3
```
