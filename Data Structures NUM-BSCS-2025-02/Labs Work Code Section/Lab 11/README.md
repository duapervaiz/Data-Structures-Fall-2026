# **Task 1: Package Delivery System (Min-Heap Insertion)**

## Requirements & Functionality
1. Initialize a binary `MinHeap` class using an array-based complete binary tree representation for package priority management (priority levels 1 to 5, where 1 is highest priority)
2. Insert: Add incoming package priority levels to the end of the heap and restore the Min-Heap property via upward percolation (`heapifyUp`)
3. Priority Ordering: Ensure the minimum value (highest priority package) remains accessible at the root node after every insertion
4. Display: Print the complete level-order array representation of the updated Min-Heap after inserting a new package


# **Task 2: Data Processing Priority Queue (Max-Heap Root Deletion)**

## Requirements & Functionality
1. Implement a `MaxHeap` class to model a priority queue where higher numerical values represent higher processing priority
2. Insert: Populate the Max-Heap with incoming data priorities while maintaining parent-greater-than-child ordering
3. Delete Root: Remove and return the highest-priority root element, replace it with the last leaf element, and restore balance via downward percolation (`heapifyDown`)
4. Display: Print the updated Max-Heap state before and after removing the highest-priority root node


# **Task 3: Heap Construction, Arbitrary Deletion & Heap Sort**

## Requirements & Functionality
1. Build Max-Heap & Delete: Construct a Max-Heap from the dataset `{25, 30, 35, 11, 15, 19, 18, 55, 78, 36}` using bottom-up `heapify` and delete the specific value `55` while preserving heap structure
2. Build Min-Heap & Delete: Construct a Min-Heap from the same dataset and delete the specific value `18` using upward/downward heap restoration
3. Heap Sort: Sort the Max-Heap in ascending order by repeatedly swapping the root with the last unsorted element and reducing the heap boundary
4. Display: Output the constructed Max-Heap, updated Max-Heap, constructed Min-Heap, updated Min-Heap, and final sorted array
