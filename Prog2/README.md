# Program 2: Distance Vector Routing Protocol

## Description
Write a program to implement distance vector routing protocol for a simple topology of routers. This uses the Bellman-Ford algorithm to find the shortest path from a source router to all other routers.

## How to Run

1. Open a terminal window.
2. Compile the program:
   ```bash
   gcc distance.c -o distance
   ```

3. Run the compiled executable:
   ```bash
   ./distance
   ```

## Input & Output

**Execution & Input/Output:**
```
Enter number of routers: 3
Enter cost matrix:
0 2 999
2 0 1
999 1 0
Enter source router: 0

Shortest distances from router 0:
Router 0 -> Router 0 = 0
Router 0 -> Router 1 = 2
Router 0 -> Router 2 = 3
```
*(Note: 999 is used to represent infinity for disconnected routers)*
