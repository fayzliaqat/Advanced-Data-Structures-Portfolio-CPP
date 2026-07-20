# 💻 Advanced Data Structures Portfolio C++

A C++ portfolio repository containing two console-based projects focused on advanced data structures and algorithmic problem solving.

The repository includes:

1. **Smart Multi-Level Parking Management System**
2. **AVL Tree Library Database**

Both projects were developed to practice data structures such as stacks, queues, linked lists, dynamic arrays, trees, pointers, and self-balancing algorithms.

---

## 📌 Project Overview

This repository is a collection of academic C++ data structure projects. Each project solves a different problem using a specific set of data structures.

The first project simulates a multi-level parking system. It uses stacks, queues, linked lists, and dynamic arrays to manage cars, parking floors, overflow handling, and parked vehicle records.

The second project implements an AVL tree based library database. It supports book insertion, deletion, searching, and inorder traversal while keeping the tree balanced.

---

# 1️⃣ Smart Multi-Level Parking Management System

## 🚗 Overview

The Smart Parking System simulates how cars can be parked and removed from a multi-level parking facility. It demonstrates how multiple data structures can work together inside one system.

## ✨ Features

- Multiple parking floors
- Stack-based parking structure on each floor
- Queue-based incoming car management
- Linked-list based overflow waitlist
- Dynamic array for parked car records
- Add cars to parking floors
- Remove cars from parking floors
- Display floor status
- Display overflow waitlist
- Display parked car records

## 🧠 Data Structures Used

| Data Structure | Purpose |
|---|---|
| Stack | Represents cars parked on a floor in LIFO order |
| Queue | Handles cars waiting to enter |
| Linked List | Stores overflow cars when parking is full |
| Dynamic Array | Stores details of currently parked cars |
| Classes | Organizes parking floor, waitlist, and car data |

## 🧩 Main Components

- `Node` — represents a single car in the overflow waitlist
- `Waitlist` — linked list structure for overflow cars
- `ParkingFloor` — represents one parking floor using a stack
- `ParkedCars` — dynamic array based structure for parked car details

---

# 2️⃣ AVL Tree Library Database

## 📚 Overview

The AVL Library Database is a C++ project that stores book records inside a self-balancing AVL tree.

Each book record contains:

- ISBN
- Title
- Author

The AVL tree keeps itself balanced after insertion and deletion, allowing efficient searching and traversal.

## ✨ Features

- Insert new book records
- Search books by ISBN
- Delete books by ISBN
- Display all books using inorder traversal
- Prevent duplicate ISBN records
- Automatically balance the tree after insertions and deletions

## 🧠 Data Structures Used

| Data Structure | Purpose |
|---|---|
| AVL Tree | Stores book records in balanced form |
| Tree Nodes | Store ISBN, title, author, height, and child pointers |
| Pointers | Connect left and right child nodes |
| Rotations | Maintain AVL balance |
| Recursion | Used for insertion, deletion, search, and traversal |

## 🔁 AVL Rotations Implemented

- Left Left Rotation
- Right Right Rotation
- Left Right Rotation
- Right Left Rotation

These rotations keep the tree height balanced and maintain efficient searching, insertion, and deletion.

---

## 🛠️ Tech Stack

| Category | Technology |
|---|---|
| Programming Language | C++ |
| Interface | Console / Terminal |
| Concepts | Data Structures, Pointers, Dynamic Memory, Trees |
| Compiler | g++ / MinGW / Code::Blocks / Dev-C++ |

---

## 📁 Project Structure

```text
Advanced-Data-Structures-Portfolio-CPP/
│
├── 1_Smart_Parking_System/
│   └── main.cpp
│
├── 2_AVL_Library_Database/
│   └── main.cpp
│
└── README.md
```

---

## 🚀 How to Run Locally

### 1. Install a C++ Compiler

```bash
g++ --version
```

### 2. Clone the Repository

```bash
git clone https://github.com/fayzliaqat/Advanced-Data-Structures-Portfolio-CPP.git
cd Advanced-Data-Structures-Portfolio-CPP
```

---

## ▶️ Run Project 1: Smart Parking System

```bash
cd 1_Smart_Parking_System
g++ main.cpp -o parking_system
```

#### Windows

```bash
parking_system.exe
```

#### macOS / Linux

```bash
./parking_system
```

---

## ▶️ Run Project 2: AVL Library Database

From the repository root:

```bash
cd 2_AVL_Library_Database
g++ main.cpp -o avl_library
```

#### Windows

```bash
avl_library.exe
```

#### macOS / Linux

```bash
./avl_library
```

---

## ✅ Concepts Demonstrated

- Stack operations
- Queue operations
- Linked list insertion and deletion
- Dynamic memory allocation
- Dynamic array resizing
- Classes and objects
- Pointers
- Tree nodes
- Binary search tree logic
- AVL tree balancing
- Recursive insertion and deletion
- Inorder traversal
- Searching by key
- Memory cleanup

---

## ✅ Current Status

This repository is complete as an academic data structures portfolio. It contains working console-based implementations of a smart parking simulation and an AVL tree library database.

---

## ⚠️ Limitations

- Console-based only
- No graphical interface
- No file/database persistence
- Projects run separately
- Input validation can be improved
- Code can be further modularized into header and source files

---

## 🔮 Future Improvements

- Add one main launcher for both projects
- Save and load data from files
- Add better input validation
- Improve comments in AVL rotation logic
- Add parking fee calculation
- Add vehicle type categories
- Add search filters for the library database
- Separate implementation into `.h` and `.cpp` files

---

## 👨‍💻 Author

**Fayz Liaqat**  
Artificial Intelligence Student
