## Lab: Hashing

This lab focuses on **Hash Tables** using separate chaining (custom linked lists and `std::list`) and open addressing (**quadratic probing**) for key-value storage, dictionary lookup, pair-sum detection, and student record management.

### Tasks Overview

#### Task 1: Basic Hash Table (Separate Chaining)
- **Objective:** Store string key-value pairs in a hash table using an ASCII-sum hash function modulo `10` with linked-list chaining.
- **Implementation Details:**
  - `HashTable` class with `TABLE_SIZE = 10` and custom `Node` chaining.
  - **Insert:** Computes the hash index, copies the key and value into a new node, and appends it to the end of the bucket list to resolve collisions.
  - **Display:** Prints all non-empty indices along with their `(key, value)` chains ending in `NULL`.
  - Runs hardcoded test insertions (`A`, `B`, `C`, and colliding key `A`).

#### Task 2: Dictionary Application (Menu-Driven)
- **Objective:** Manage and search dictionary words using a hash table of size `100` with separate chaining.
- **Implementation Details:**
  - `Dictionary` class with custom `copyWord` and `isEqual` string helpers and ASCII-sum hashing modulo `100`.
  - **Add Record (`Add_Record`):** Inserts a word into the corresponding linked-list bucket.
  - **Search Word (`Word_Search`):** Traverses the bucket chain to locate a word and reports its index or prints an error if not found.
  - **Print Dictionary (`Print_Dictionary`):** Displays all non-empty buckets and their word chains.
  - Provides an interactive menu in `main()`.

#### Task 3: Integer Hash Table using `std::list` (Menu-Driven)
- **Objective:** Implement a hash table of size `7` for integer keys using `std::list<int>` separate chaining.
- **Implementation Details:**
  - `Hash` class using modulo `7` hashing (`key % SIZE`).
  - **Insert (`insertItem`):** Pushes the key to the back of the corresponding `std::list` bucket.
  - **Delete (`deleteItem`):** Searches the bucket with an iterator and erases the matching key.
  - **Search (`searchItem`):** Checks the bucket and reports whether the key is found.
  - **Display (`display`):** Prints all indices (`0` to `6`) and their elements ending in `NULL`.
  - Provides an interactive menu in `main()`.

#### Task 4: Equal Sum Pairs Finder
- **Objective:** Find two distinct pairs `(a, b)` and `(c, d)` in an integer array such that `a + b == c + d`.
- **Implementation Details:**
  - `PairFinder` class storing pair sums and element pairs in a hash table of size `100` using separate chaining.
  - **Find Pairs (`findPairs`):** Iterates through all pairs `(arr[i], arr[j])`, hashes their sum, checks for an existing matching sum in the bucket, and prints the first matching pair of pairs (or `No pairs found`).
  - Tested on three predefined arrays (`arr1`, `arr2`, and `arr3`).

#### Task 5: Student Record Hash Table (Quadratic Probing)
- **Objective:** Store and search student records (roll number and name) using open addressing with **quadratic probing**.
- **Implementation Details:**
  - `StudentHashTable` class of size `15` storing `Student` structs with an `occupied` flag.
  - **Insert Record (`InsertRecord`):** Probes using `(index + attempt * attempt) % SIZE` to find an empty slot and inserts the student record.
  - **Search Record (`SearchRecord`):** Uses quadratic probing to locate the roll number and displays the student's name (stops early on an unoccupied slot).
  - Provides an interactive menu in `main()`.

### Files
- `Task1.cpp` – Basic Hash Table (Separate Chaining)
- `Task2.cpp` – Dictionary Application (Menu-Driven)
- `Task3.cpp` – Integer Hash Table using `std::list` (Menu-Driven)
- `Task4.cpp` – Equal Sum Pairs Finder
- `Task5.cpp` – Student Record Hash Table (Quadratic Probing)

### Compilation & Execution
Compile and run any task using `g++`:
```bash
g++ Task1.cpp -o Task1 && ./Task1
g++ Task2.cpp -o Task2 && ./Task2
g++ Task3.cpp -o Task3 && ./Task3
g++ Task4.cpp -o Task4 && ./Task4
g++ Task5.cpp -o Task5 && ./Task5
