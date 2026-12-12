# Data Structures & Algorithms

From-scratch implementations of foundational data structures and classical algorithms across **C, C++, and Java**. Designed with an emphasis on deterministic manual memory management (`malloc`/`calloc`/`free`), strict pointer/reference safety, boundary-condition handling, and asymptotic complexity analysis.

---

## Repository Architecture

```text
Data_Structures/
├── C-Data-Structures/                    # Low-level pointer & manual heap implementations
│   ├── 01-Linked-List/
│   │   ├── Singly-Linear/
│   │   │   ├── 01-Implementation/        # Complete, menu-driven reference module
│   │   │   └── 02-Incremental-Practice/  # Progressive build milestones & edge-case tests
│   │   ├── Singly-Circular/
│   │   ├── Doubly-Linear/
│   │   └── Doubly-Circular/
│   ├── 02-Stack/                         # Static array & dynamic linked-list stacks
│   ├── 03-Queue/                         # Linear, circular, deque, and priority queues
│   ├── 04-Trees/                         # Binary Trees, BST, and recursive/iterative traversals
│   ├── 05-Searching-and-Sorting/         # Binary Search, Merge Sort, Quick Sort, Heap Sort
│   └── 06-Set-and-Hashing/               # Chaining & open-addressing hash tables
├── CPP-Data-Structures/                  # RAII, class-encapsulated, and template implementations
└── Java-Data-Structures/                 # Reference-based & generic implementations
