 
# 📦 Inventory Management System Using C

## 📌 Project Overview

The **Inventory Management System** is a menu-driven application developed using the C programming language. It helps users manage product information, including product ID, name, quantity, and price.

This project implements important **Data Structures and Algorithms (DSA)** concepts such as Binary Search Tree (BST), Linked List, Linear Search, and Bubble Sort to perform inventory operations efficiently.

## 🎯 Objectives

- To manage product records efficiently.
- To add and display products.
- To search products using Product ID and Name.
- To sort products according to their prices.
- To understand the practical implementation of DSA concepts in C.

## ⚙️ Features

1. **Add Product:** Add new products with ID, name, quantity, and price.
2. **Display Products:** Display all available products in the inventory.
3. **Search by ID:** Find products using Binary Search Tree.
4. **Search by Name:** Find products using Linear Search.
5. **Sort by Price:** Arrange products in ascending order of price using Bubble Sort.
6. **Exit:** Close the application.

## 🧠 DSA Concepts Used

| Concept | Application |
|---|---|
| Linked List | Stores product records dynamically |
| Binary Search Tree (BST) | Searches products using Product ID |
| Linear Search | Searches products by name |
| Bubble Sort | Sorts products by price |
| Structure | Stores product information |

## 🛠️ Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Header Files:**
  - `stdio.h`
  - `stdlib.h`
  - `string.h`
  - `strings.h`

## 📂 Project Structure

```text
Inventory-Management-System/
│
├── inventory.c
└── README.md
```

## ▶️ How to Run the Project

### Step 1: Clone the Repository

```bash
git clone YOUR_REPOSITORY_URL
```

### Step 2: Open the Project Folder

```bash
cd Inventory-Management-System
```

### Step 3: Compile the C Program

```bash
gcc inventory.c -o inventory
```

### Step 4: Run the Program

**Windows:**
```bash
inventory.exe
```

**Linux / macOS:**
```bash
./inventory
```

## 📋 Program Menu

```text
--- INVENTORY MANAGEMENT ---

1. Add Product
2. Display Products
3. Search by ID (BST)
4. Search by Name (Linear)
5. Sort by Price (Bubble Sort)
0. Exit

Enter choice:
```

## 💡 Example

**Input:**

```text
Enter ID, Name, Quantity, Price:
101 Laptop 10 45000

Enter ID, Name, Quantity, Price:
102 Mouse 25 500
```

**Output:**

```text
Products sorted by price:

102 Mouse 500.00
101 Laptop 45000.00
```

## 📈 Time Complexity

| Operation | Average Time Complexity |
|---|---|
| Add Product (Linked List) | O(1) for list insertion |
| Search by ID (BST) | O(log n) for balanced BST |
| Search by Name | O(n) |
| Display Products | O(n) |
| Bubble Sort | O(n²) |

*Note: BST searching can take O(n) in the worst case if the tree becomes unbalanced.*

## 🔮 Future Improvements

- Add product deletion functionality.
- Update existing product details.
- Store inventory records in a file.
- Add user authentication.
- Support product names containing spaces.
- Improve sorting and searching efficiency.

## 👨‍💻 Conclusion

The Inventory Management System demonstrates how different Data Structures and Algorithms can be combined to develop a practical application using C.

It provides hands-on experience with Linked Lists, Binary Search Trees, Searching, Sorting, Structures, and Dynamic Memory Allocation.

---

**Project Name:** Inventory Management System Using C

**Language:** C

**Domain:** Data Structures and Algorithms (DSA)

