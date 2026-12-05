# **Task 1: Student Records AVL Tree & Left Rotation**

## Requirements & Functionality
1. Implement an AVL Tree `Node` structure storing student roll numbers, child pointers, and node height
2. Insert: Add student roll numbers while automatically rebalancing the tree using single and double rotations (LL, RR, LR, RL)
3. Rotate Root: Perform a manual left rotation on the root node when valid
4. Traverse: Display the AVL tree in Preorder along with each node's height and balance factor
5. Tree Metrics: Display the current root node and the total height of the tree in edges


# **Task 2: AVLTree Class Insertion & Root Left Rotation**

## Requirements & Functionality
1. Encapsulate AVL operations inside an `AVLTree` class with height tracking and balance factor calculation
2. Insert: Add new integer nodes and automatically restore AVL balance via left and right rotations
3. Rotate Root: Provide a method to perform a left rotation directly on the tree's root node
4. Display: Print the tree elements in sorted order using an Inorder traversal


# **Task 3: AVL Tree Balance Factor & Height Verification**

## Requirements & Functionality
1. Insert elements into the `AVLTree` while handling LL, RR, LR, and RL rotation cases to maintain balance
2. Balance Factors: Traverse the tree in Inorder and display the balance factor ($\text{height(left)} - \text{height(right)}$) for every node
3. Tree Status: Display the overall height of the balanced AVL tree alongside its Inorder traversal


# **Task 4: $k$-th Smallest, $k$-th Largest, and Subtree Heights in AVL Tree**

## Requirements & Functionality
1. Maintain a self-balancing `AVLTree` supporting dynamic integer insertions
2. $k$-th Smallest: Perform an Inorder traversal to locate and display the $k$-th smallest key
3. $k$-th Largest: Perform a Reverse Inorder traversal to locate and display the $k$-th largest key
4. Subtree Heights: Calculate and display both the left subtree height and right subtree height starting from the root node