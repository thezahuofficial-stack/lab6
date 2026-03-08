#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
#include <stdexcept>
using namespace std;

// Node class for the linked list
template <typename T>
class Node {
public:
    T data;
    Node* next;
    
    // Constructor
    Node(T value) : data(value), next(nullptr) {}
};

// LinkedList class
template <typename T>
class LinkedList {
private:
    Node<T>* head;
    int size;
    
public:
    // Constructor
    LinkedList() : head(nullptr), size(0) {}
    
    // Destructor
    ~LinkedList() {
        clear();
    }
    
    // Insert at the beginning
    void insertAtBeginning(T value) {
        Node<T>* newNode = new Node<T>(value);
        newNode->next = head;
        head = newNode;
        size++;
    }

    // Insert at the end
    void insertAtEnd(T value) {
        Node<T>* newNode = new Node<T>(value);
        size++;
        
        if (head == nullptr) {
            head = newNode;
            return;
        }
        
        Node<T>* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }

    // Insert at a specific position (0-based indexing)
    void insertAtPosition(T value, int position) {
        if (position < 0 || position > size) {
            throw out_of_range("Position out of range");
        }
        
        if (position == 0) {
            insertAtBeginning(value);
            return;
        }
        
        Node<T>* newNode = new Node<T>(value);
        Node<T>* current = head;
        
        for (int i = 0; i < position - 1; i++) {
            current = current->next;
        }
        
        newNode->next = current->next;
        current->next = newNode;
        size++;
    }

    // Delete at the beginning
    void deleteAtBeginning() {
        if (head == nullptr) {
            throw underflow_error("List is empty");
        }
        
        Node<T>* temp = head;
        head = head->next;
        delete temp;
        size--;
    }

    // Delete at the end
    void deleteAtEnd() {
        if (head == nullptr) {
            throw underflow_error("List is empty");
        }
        
        if (head->next == nullptr) {
            delete head;
            head = nullptr;
            size--;
            return;
        }
        
        Node<T>* current = head;
        while (current->next->next != nullptr) {
            current = current->next;
        }
        
        delete current->next;
        current->next = nullptr;
        size--;
    }

    // Delete at a specific position
    void deleteAtPosition(int position) {
        if (position < 0 || position >= size || head == nullptr) {
            throw out_of_range("Position out of range");
        }
        
        if (position == 0) {
            deleteAtBeginning();
            return;
        }
        
        Node<T>* current = head;
        for (int i = 0; i < position - 1; i++) {
            current = current->next;
        }
        
        Node<T>* temp = current->next;
        current->next = temp->next;
        delete temp;
        size--;
    }

    // Delete a specific value
    void deleteValue(T value) {
        if (head == nullptr) {
            throw underflow_error("List is empty");
        }
        
        if (head->data == value) {
            deleteAtBeginning();
            return;
        }
        
        Node<T>* current = head;
        while (current->next != nullptr) {
            if (current->next->data == value) {
                Node<T>* temp = current->next;
                current->next = temp->next;
                delete temp;
                size--;
                return;
            }
            current = current->next;
        }
        
        throw runtime_error("Value not found in list");
    }

    // Search for a value
    bool search(T value) const {
        Node<T>* current = head;
        while (current != nullptr) {
            if (current->data == value) {
                return true;
            }
            current = current->next;
        }
        return false;
    }

    // Get position of a value
    int getPosition(T value) const {
        Node<T>* current = head;
        int position = 0;
        
        while (current != nullptr) {
            if (current->data == value) {
                return position;
            }
            current = current->next;
            position++;
        }
        
        return -1; // Not found
    }

    // Get first element
    T getFirst() const {
        if (head == nullptr) {
            throw underflow_error("List is empty");
        }
        return head->data;
    }

    // Get last element
    T getLast() const {
        if (head == nullptr) {
            throw underflow_error("List is empty");
        }
        
        Node<T>* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        
        return current->data;
    }

    // Get element at a specific position
    T getAt(int position) const {
        if (position < 0 || position >= size || head == nullptr) {
            throw out_of_range("Position out of range");
        }
        
        Node<T>* current = head;
        for (int i = 0; i < position; i++) {
            current = current->next;
        }
        
        return current->data;
    }

    // Get size
    int getSize() const {
        return size;
    }

    // Check if empty
    bool isEmpty() const {
        return size == 0;
    }

    // Display the list
    void display() const {
        if (isEmpty()) {
            cout << "List is empty" << endl;
            return;
        }
        
        cout << "List: ";
        Node<T>* current = head;
        while (current != nullptr) {
            cout << current->data;
            if (current->next != nullptr) {
                cout << " -> ";
            }
            current = current->next;
        }
        cout << endl;
    }

    // Reverse the list
    void reverse() {
        if (size <= 1) {
            return;
        }
        
        Node<T>* prev = nullptr;
        Node<T>* current = head;
        
        while (current != nullptr) {
            Node<T>* next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        
        head = prev;
    }

    // Clear the list
    void clear() {
        Node<T>* current = head;
        while (current != nullptr) {
            Node<T>* temp = current;
            current = current->next;
            delete temp;
        }
        head = nullptr;
        size = 0;
    }

    // Copy assignment operator
    LinkedList& operator=(const LinkedList& other) {
        if (this != &other) {
            clear();
            
            Node<T>* current = other.head;
            while (current != nullptr) {
                insertAtEnd(current->data);
                current = current->next;
            }
        }
        return *this;
    }
};

#endif // LINKEDLIST_H
