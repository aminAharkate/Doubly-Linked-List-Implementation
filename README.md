# Doubly Linked List Implementation

A complete C++ template-based doubly linked list implementation with comprehensive functionality for educational and practical use.

## for Quick start
- using vs 2022 ==> on run icon ==> select : Double-Linked-List-Class.vcxproj ==> then run
- using codeblock ==> double click on  ==> Double-Linked-List-Class.cpp(path:  Doubly-Linked-List-DS-Implementation-main\Double-Linked-List-Class.cpp)
## Project Description

This project provides a robust template-based doubly linked list implementation in C++ that demonstrates fundamental data structure operations. The `clsDblLinkedList` class offers a complete set of methods for manipulating linked data with bidirectional traversal capabilities.



## Features

- **Bidirectional Traversal** – Navigate both forward and backward  
- **Dynamic Sizing** – Automatic size tracking  
- **Template-based** – Works with any data type  
- **Efficient Operations** – O(1) for insert/delete at ends  
- **Memory Safe** – Proper cleanup and validation  
- **Search & Access** – Multiple ways to access elements  




## Method Overview

### Insertion Operations
- `InsertAtBeginning(T value)` – Add element at list start  
- `InsertAtEnd(T value)` – Add element at list end  
- `InsertAfter(Node* node, T value)` – Insert after specific node  
- `InsertAfter(int index, T value)` – Insert after index position  

### Deletion Operations
- `DeleteNode(Node* node)` – Remove specific node  
- `DeleteFirstNode()` – Remove head node  
- `DeleteLastNode()` – Remove tail node  
- `Clear()` – Remove all nodes  

### Access & Search
- `Find(T value)` – Locate node by value  
- `GetNode(int index)` – Get node by position  
- `GetItem(int index)` – Get value by position  
- `UpdateItem(int index, T value)` – Modify value at position  

### Utility Methods
- `PrintList()` – Display list contents  
- `Size()` – Get current list size  
- `IsEmpty()` – Check if list is empty  
- `Reverse()` – Reverse list order  


## Performance Characteristics

| Operation           | Time Complexity | Description               |
|---------------------|------------------|---------------------------|
| InsertAtBeginning   | O(1)             | Constant time insertion   |
| InsertAtEnd         | O(1)             | Constant time insertion   |
| InsertAfter         | O(1)             | Constant time insertion   |
| DeleteFirstNode     | O(1)             | Constant time deletion    |
| DeleteLastNode      | O(1)             | Constant time deletion    |
| Find                | O(n)             | Linear search time        |
| GetNode             | O(n)             | Linear access time        |
| Reverse             | O(n)             | Linear reversal time      |

## Testing Output

When running the provided test code, you'll see:

=== Testing Double Linked List Methods ===

InsertAtBeginning(5,4,3,2,1): Linked List Content: 1 2 3 4 5 Size: 5

InsertAfter(node with value 2, 500): After Insert: 1 2 500 3 4 5 Size: 6

... (complete test output as shown in example)

Code



## Integration with Banking System

This doubly linked list implementation can be integrated into the banking system for:

- **Transaction History** – Maintain chronological transaction records  
- **Client Management** – Efficient client data organization  
- **Currency Lists** – Manage multiple currency types  
- **User Sessions** – Track active user sessions  



## Key Design Patterns

- **Template Programming** – Type-safe generic implementation  
- **RAII (Resource Acquisition Is Initialization)** – Automatic memory management  
- **Iterator Pattern (implicit)** – Sequential access through nodes  
- **Node-based Architecture** – Classic linked list design  



## Advanced Features

- **Bidirectional Navigation** – Traverse both directions efficiently  
- **Automatic Size Tracking** – Real-time size updates  
- **Boundary Checking** – Safe operations with validation  
- **Memory Cleanup** – Proper deletion to prevent leaks  



## Educational Value

This implementation demonstrates:

- Pointer manipulation and memory management  
- Template programming in C++  
- Data structure algorithms  
- Object-oriented design principles  
- Algorithm complexity analysis


## Class Structure

```cpp
template <class T>
class clsDblLinkedList {
    class Node {
        T value;
        Node* next;
        Node* prev;
    };
    
    // Core methods...
};
