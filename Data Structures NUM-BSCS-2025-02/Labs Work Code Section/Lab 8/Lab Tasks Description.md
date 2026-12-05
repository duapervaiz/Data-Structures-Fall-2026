# **Task 1: Core Binary Search Tree (BST) Operations**

## Requirements & Functionality
1. Implement a `Node` structure with integer data and left/right child pointers
2. Insert: Add new nodes while maintaining the Binary Search Tree property
3. Search: Locate a specific key in the tree and return whether it exists
4. Delete: Remove nodes handling all three cases (leaf node, single child, and two children via inorder successor)
5. Traverse: Display the tree elements using Inorder, Preorder, and Postorder traversals


# **Task 2: Search and Conditional Insertion in BST**

## Requirements & Functionality
1. Initialize a Binary Search Tree with predefined elements
2. Prompt the user to enter a target value to search
3. Check if the value already exists in the tree
4. Insert the value if it is not found and print the updated tree in sorted (Inorder) order


# **Task 3: Binary Search Tree Validation**

## Requirements & Functionality
1. Construct a binary tree from a given root node
2. Traverse the tree in Inorder and store the elements in an auxiliary array
3. Verify whether the elements are in strictly ascending order to determine if the tree is a valid BST


# **Task 4: Online Retailer Inventory Management System**

## Requirements & Functionality
1. Design a BST `Inventory` class storing unique Product IDs and their stock quantities
2. Insert: Add new product records ordered by their unique Product ID
3. Search & Update: Locate products by ID and update their available stock quantities
4. Highest Stock: Traverse the inventory tree to find and display the product with the maximum quantity in stock


# **Task 5: Finding the Median of a BST**

## Requirements & Functionality
1. Insert elements into a Binary Search Tree
2. Perform an Inorder traversal to extract node values in sorted order
3. Compute the median for an odd number of nodes using $\text{arr}[\lfloor n / 2 \rfloor]$
4. Compute the median for an even number of nodes using $\frac{\text{arr}[n/2 - 1] + \text{arr}[n/2]}{2.0}$


# **Task 6: Count BST Nodes Within a Given Range**

## Requirements & Functionality
1. Build a Binary Search Tree with integer keys
2. Traverse the tree and check each node against an inclusive range $[a, b]$
3. Count and display the total number of nodes whose values satisfy $a \le \text{data} \le b$