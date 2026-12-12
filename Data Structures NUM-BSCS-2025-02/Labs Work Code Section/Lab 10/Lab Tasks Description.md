# **Task 1: Undirected Graph Adjacency List Representation**

## Requirements & Functionality
1. Represent an undirected graph of $V$ vertices using an array of `std::vector<int>` adjacency lists
2. Add Edge: Implement `addEdge(adj, u, v)` to insert bidirectional connections between two valid vertices
3. Driver Menu: Provide a menu-driven interface initialized with a 5-vertex sample graph allowing dynamic edge additions
4. Display: Print the complete adjacency list for every vertex in the graph


# **Task 2: Templated Graph Class Using Doubly Linked Lists**

## Requirements & Functionality
1. Implement a generic `Graph<T>` class backed by custom `Node<T>` doubly linked lists (`next` and `prev` pointers) for adjacency storage
2. Add Vertex: Support inserting unique vertices up to maximum capacity while preventing duplicate entries
3. Add Edge: Connect two existing vertices bidirectionally while validating vertex existence and checking for duplicate edges
4. Display: Traverse each vertex's doubly linked list to display all connected neighbors


# **Task 3: Directed Graph & Breadth-First Search (BFS) Traversal**

## Requirements & Functionality
1. Implement a `Graph` class representing a directed graph using an adjacency matrix (`adj[8][8]`)
2. Add Edge: Insert directed edges $(u, v)$ initialized with at least 10 pre-configured edges across 8 vertices
3. BFS Traversal: Perform Breadth-First Search from a user-specified source vertex using a queue and `visited` tracking array
4. Display: Print the adjacency connections of each vertex alongside the level-by-level BFS traversal output


# **Task 4: Depth-First Search (DFS) Traversal & Execution Trace**

## Requirements & Functionality
1. Implement a `Graph` class pre-configured with the 6-vertex adjacency list topology from Figure-1
2. Recursive DFS: Perform Depth-First Search starting from a chosen node (such as node `3`) using a recursive `visit` helper and `marked` boolean array
3. Execution Trace: Log every recursive entry (`dfs(v)`), back-edge/visited neighbor check (`check w`), and completion step (`v done`)
4. Display: Provide menu options to view the underlying adjacency list configuration and run DFS from any valid start node (`0`–`5`)