# Linked List ADT Implementation - Lab 6

## Project Overview
This project implements a Linked List Abstract Data Type (ADT) in C++ using template classes, along with three exercises from the lab assignment.

## Files Created

### 1. **LinkedList.h** - Generic Linked List Implementation
A comprehensive template-based linked list implementation with extensive functionality:

#### Key Features:
- **Insert Operations**: insertAtBeginning(), insertAtEnd(), insertAtPosition()
- **Delete Operations**: deleteAtBeginning(), deleteAtEnd(), deleteAtPosition(), deleteValue()
- **Search Operations**: search(), getPosition()
- **Access Operations**: getFirst(), getLast(), getAt()
- **Utility Operations**: getSize(), isEmpty(), display(), reverse(), clear()
- **Assignment Operator**: Deep copy support

#### Classes:
- `Node<T>`: Template node class storing data and next pointer
- `LinkedList<T>`: Template linked list class with all operations

### 2. **LinkedStr.h** - Stack-like List Template
Implementation of the List template class from lab specifications:

#### Key Methods:
- `List()`: Constructor initializing empty list
- `~List()`: Destructor freeing all nodes
- `emptyList()`: Returns true if list is empty
- `push(ItemType)`: Adds element to front (stack-like)
- `pop()`: Removes and returns front element
- `insertAfter(oldValue, newValue)`: Insert after first occurrence
- `deleteItem(oldValue)`: Delete first occurrence

### 3. **LinkedStr.cpp** - List Template Implementation
Separate implementation file for LinkedStr template methods (now merged into header).

### 4. **main.cpp** - Comprehensive Demo Program
Demonstrates all LinkedList operations with:
- Integer list operations
- String list operations
- Error handling with exceptions
- Display and reversal operations

### 5. **driver.cpp** - Lab Exercise Driver Program
Three complete exercises implemented:

#### Exercise 6.1: Test all linked list functions
- Comprehensive testing of List class
- push(), pop(), insertAfter(), deleteItem()
- emptyList() verification

#### Exercise 6.2: Reverse a string using List
- User input for string reversal
- Uses stack-like behavior of List
- Outputs reversed string

#### Exercise 6.3: LinkedStr class
- Implementation of LinkedStr class with:
  - makeStr(int len): Create structure with user input
  - displayStr(): Display all elements
  - removeFirst(): Remove first element
  - removeLast(): Remove last element
  - remove(int h): Remove element with specific value
- Interactive menu for testing all operations

### 6. **Makefile** - Build Configuration
Compilation configuration with targets:
- `linkedlist_demo`: Generic linked list demo program
- `lab6_driver`: Lab exercises driver program
- `make run-demo`: Run the demo
- `make run-driver`: Run the exercises (interactive)
- `make clean`: Clean compiled files

### 7. **test_input.txt** - Automated Test Input
Sample input for automated testing of the driver program.

## Compilation and Execution

### Build All Programs:
```bash
make all
```

### Run the Generic Demo:
```bash
make run-demo
# or
./linkedlist_demo
```

### Run Lab Exercises (Interactive):
```bash
make run-driver
# or
./lab6_driver
```

### Clean Build Files:
```bash
make clean
```

## Technical Details

### Template Implementation
- Templates are fully implemented in headers to avoid linker issues
- Both generic LinkedList and specialized List are template-based
- Support for any data type through template specialization

### Memory Management
- Proper dynamic memory allocation with `new`
- Complete deallocation in destructors
- No memory leaks in error conditions

### Error Handling
- Exception-based error handling for LinkedList
- Standard exit() calls for List template (as per spec)
- Boundary condition checking for all operations

### Design Patterns
- RAII (Resource Acquisition Is Initialization) for memory
- STL-like interface for LinkedList
- Specification-compliant List class for exercises

## Exercise Completion

✓ Exercise 6.1: All List class functions tested and working
✓ Exercise 6.2: String reversal using List implemented
✓ Exercise 6.3: LinkedStr class with all required operations

## Program Output Examples

### LinkedList Demo Output:
- Sequential list operations demonstrated
- Insertion, deletion, search, access operations shown
- String list support demonstrated
- Error handling examples with exceptions

### Lab Exercise Driver Output:
- Exercise 6.1: Demonstrates push, pop, insertAfter, deleteItem
- Exercise 6.2: Interactive string reversal
- Exercise 6.3: Interactive LinkedStr operations menu

## Notes

1. All template implementations are in header files for proper compilation
2. The LinkedList class provides more extensive functionality than the basic List
3. Both implementations are fully functional and tested
4. Error conditions are handled gracefully with appropriate messages
5. The code follows C++ best practices and conventions
