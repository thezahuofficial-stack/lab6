#include "LinkedList.h"

int main() {
    cout << "=== Linked List ADT Demo ===" << endl << endl;
    
    // Create a linked list of integers
    LinkedList<int> list;
    
    // Test insertAtEnd
    cout << "Inserting 10, 20, 30, 40, 50 at end:" << endl;
    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.insertAtEnd(40);
    list.insertAtEnd(50);
    list.display();
    cout << "Size: " << list.getSize() << endl << endl;
    
    // Test insertAtBeginning
    cout << "Inserting 5 at beginning:" << endl;
    list.insertAtBeginning(5);
    list.display();
    cout << "Size: " << list.getSize() << endl << endl;
    
    // Test insertAtPosition
    cout << "Inserting 25 at position 3:" << endl;
    list.insertAtPosition(25, 3);
    list.display();
    cout << "Size: " << list.getSize() << endl << endl;
    
    // Test search
    cout << "Searching for 25: " << (list.search(25) ? "Found" : "Not found") << endl;
    cout << "Searching for 100: " << (list.search(100) ? "Found" : "Not found") << endl << endl;
    
    // Test getPosition
    cout << "Position of 30: " << list.getPosition(30) << endl;
    cout << "Position of 100: " << list.getPosition(100) << endl << endl;
    
    // Test getAt
    cout << "Element at position 0: " << list.getAt(0) << endl;
    cout << "Element at position 3: " << list.getAt(3) << endl << endl;
    
    // Test getFirst and getLast
    cout << "First element: " << list.getFirst() << endl;
    cout << "Last element: " << list.getLast() << endl << endl;
    
    // Test deleteAtPosition
    cout << "Deleting element at position 2:" << endl;
    list.deleteAtPosition(2);
    list.display();
    cout << "Size: " << list.getSize() << endl << endl;
    
    // Test deleteValue
    cout << "Deleting value 25:" << endl;
    list.deleteValue(25);
    list.display();
    cout << "Size: " << list.getSize() << endl << endl;
    
    // Test deleteAtBeginning
    cout << "Deleting at beginning:" << endl;
    list.deleteAtBeginning();
    list.display();
    cout << "Size: " << list.getSize() << endl << endl;
    
    // Test deleteAtEnd
    cout << "Deleting at end:" << endl;
    list.deleteAtEnd();
    list.display();
    cout << "Size: " << list.getSize() << endl << endl;
    
    // Test reverse
    cout << "Reversing the list:" << endl;
    list.reverse();
    list.display();
    cout << endl;
    
    // Test with strings
    cout << "=== Testing with Strings ===" << endl;
    LinkedList<string> strList;
    
    strList.insertAtEnd("Hello");
    strList.insertAtEnd("World");
    strList.insertAtEnd("from");
    strList.insertAtEnd("LinkedList");
    cout << "String List: ";
    strList.display();
    cout << "Size: " << strList.getSize() << endl << endl;
    
    // Test error handling
    cout << "=== Error Handling ===" << endl;
    LinkedList<int> emptyList;
    
    try {
        cout << "Attempting to delete from empty list..." << endl;
        emptyList.deleteAtBeginning();
    } catch (const underflow_error& e) {
        cout << "Caught exception: " << e.what() << endl << endl;
    }
    
    try {
        cout << "Attempting to access position 5 from empty list..." << endl;
        emptyList.getAt(5);
    } catch (const out_of_range& e) {
        cout << "Caught exception: " << e.what() << endl << endl;
    }
    
    cout << "=== Demo Complete ===" << endl;
    
    return 0;
}
