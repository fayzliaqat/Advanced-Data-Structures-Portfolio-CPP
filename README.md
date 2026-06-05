# 💻 Advanced Data Structures & Algorithmic Simulations (C++)

A comprehensive portfolio showcasing the implementation of advanced core data structures, low-level memory handling, and operational simulation engines built entirely in C++. 

Rather than relying purely on pre-built library models, these projects emphasize strict algorithmic design, optimization patterns, and custom memory-linked architectures.

---

## 🚘 Project 1: Smart Multi-Level Parking Management System
A dynamic simulation engine mapping a multi-floor parking complex using mixed data linear systems to maximize queue throughput and space allocation.

### ⚙️ Architecture Blueprint
* **LIFO Floor Allocators (`std::stack`):** Each parking floor is modeled as a Last-In, First-Out matrix stack, simulating standard bumper-to-bumper vehicle confinement where retrieval triggers temporary element popping and restacking sequences.
* **FIFO Traffic Processor (`std::queue`):** Manages immediate entry bottlenecks via a First-In, First-Out processing array to guarantee fair queue processing for incoming vehicles.
* **Custom Dynamic Overflow Matrix (`Waitlist`):** A custom structural linked-list using explicit pointers (`Node*`) and nodes (`carID`) to handle backup vehicles when all garage nodes hit maximum capacity thresholds.
* **Continuous Allocation Buffer (`ParkedCars`):** Implements manual low-level sequential block arrays for historical space logging. Employs an aggressive memory growth heuristic (`resize()`) executing continuous pointer allocation swaps and linear element block migrations.

---

## 📚 Project 2: Self-Balancing AVL Tree Library Database
A high-performance book database tracking publications across explicit inventory parameters with guaranteed $O(\log n)$ search, insertion, and structural pruning efficiencies.

### ⚙️ Algorithmic Design & Capabilities
* **Memory Optimization:** Custom structured node layout (`Book_Node`) managing explicit structural metadata including primary keys (ISBN parameters), text tracking vectors (Title/Author indicators), and tree metadata variables (Height tracking).
* **Automatic Tree Balancing Loops:** Calculates strict node index variables (Left-Height minus Right-Height operations) at every mutation. Employs recursive restructuring pointer re-arrangements to resolve mutations automatically across all standard cases:
  * **Single Rotations:** Left-Left (LL) and Right-Right (RR) configurations driven by single-pivot edge updates.
  * **Double Rotations:** Left-Right (LR) and Right-Left (RL) discrepancies utilizing consecutive cross-rotational adjustments.
* **Algorithmic Subroutines:** Implements tree traversal algorithms (Inorder paths) for data streams, iterative minimum search routines (Inorder Successor tracking) for custom structural nodes, and discrete interval searching to evaluate range limits.