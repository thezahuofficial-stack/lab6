//------------------------------------------------------------------------------------
// DRIVER PROGRAM FOR LINKED LIST CLASS TEMPLATE
//------------------------------------------------------------------------------------
// Exercise 6.1: Test all linked list class functions
// Exercise 6.2: Use the List class to reverse a string
// Exercise 6.3: Create and test LinkedStr class with additional operations
//------------------------------------------------------------------------------------

#include "LinkedStr.h"
#include <string>

//------------------------------------------------------------------------------------
// EXERCISE 6.1: Extend driver program to test all linked list class functions
//------------------------------------------------------------------------------------
void exercise6_1()
{
    cout << "\n============================================" << endl;
    cout << "EXERCISE 6.1: Test All Linked List Functions" << endl;
    cout << "============================================" << endl;

    List<int> intList;

    cout << "\n1. Testing push() - Adding values: 10, 20, 30, 40, 50" << endl;
    intList.push(10);
    intList.push(20);
    intList.push(30);
    intList.push(40);
    intList.push(50);
    cout << "   Values pushed to front (stack-like behavior)" << endl;

    cout << "\n2. Testing emptyList() - Is list empty?" << endl;
    cout << "   Result: " << (intList.emptyList() ? "TRUE" : "FALSE") << endl;

    cout << "\n3. Testing pop() - Removing elements" << endl;
    cout << "   First pop: " << intList.pop() << endl;
    cout << "   Second pop: " << intList.pop() << endl;
    cout << "   Third pop: " << intList.pop() << endl;

    cout << "\n4. Testing push() - Adding more values: 100, 200" << endl;
    intList.push(100);
    intList.push(200);

    cout << "\n5. Testing insertAfter() - Insert 150 after 100" << endl;
    intList.insertAfter(100, 150);
    cout << "   Value 150 inserted after 100" << endl;

    cout << "\n6. Testing deleteItem() - Delete value 150" << endl;
    intList.deleteItem(150);
    cout << "   Value 150 deleted" << endl;

    cout << "\n7. Popping remaining elements:" << endl;
    while (!intList.emptyList())
    {
        cout << "   Pop: " << intList.pop() << endl;
    }

    cout << "\n8. Testing emptyList() on empty list - Is list empty?" << endl;
    cout << "   Result: " << (intList.emptyList() ? "TRUE" : "FALSE") << endl;
}

//------------------------------------------------------------------------------------
// EXERCISE 6.2: Use the List class to reverse a string
//------------------------------------------------------------------------------------
void exercise6_2()
{
    cout << "\n============================================" << endl;
    cout << "EXERCISE 6.2: Reverse a String Using List" << endl;
    cout << "============================================" << endl;

    string inputString;
    cout << "\nEnter a string to reverse: ";
    cin >> inputString;

    List<char> charList;

    // Push each character onto the stack
    cout << "\nPushing characters: ";
    for (char c : inputString)
    {
        charList.push(c);
        cout << c;
    }
    cout << endl;

    // Pop all characters to reverse
    cout << "Reversed string: ";
    while (!charList.emptyList())
    {
        cout << charList.pop();
    }
    cout << endl;
}

//------------------------------------------------------------------------------------
// EXERCISE 6.3: LinkedStr Class Implementation
//------------------------------------------------------------------------------------
class LinkedStr
{
private:
    struct node
    {
        int info;
        node *next;
    };
    typedef struct node *NODEPTR;
    NODEPTR ptr;

public:
    // Constructor, Initialize ptr to NULL
    LinkedStr();

    // Destructor, Remove all the nodes from dynamic memory
    ~LinkedStr();

    // Create a Linked structure of length len pointed to by ptr.
    // The values of the info part are input from the keyboard
    void makeStr(int len);

    // Display all the elements of the Linked structure pointed to by ptr
    // on the screen.
    void displayStr();

    // Remove the first element of the Linked structure pointed to by ptr.
    // If the structure is empty, do nothing
    void removeFirst();

    // Remove the first element of the Linked structure pointed to by ptr.
    // If the structure is empty, do nothing
    void removeLast();

    // Remove the first element of the Linked structure with an info field
    // equal to h.
    // If no such element or the List is empty, do nothing
    void remove(int h);
};

// Constructor
LinkedStr::LinkedStr()
{
    ptr = NULL;
}

// Destructor
LinkedStr::~LinkedStr()
{
    NODEPTR p;
    while (ptr != NULL)
    {
        p = ptr;
        ptr = ptr->next;
        delete p;
    }
}

// Create a Linked structure of length len
void LinkedStr::makeStr(int len)
{
    NODEPTR p;
    int value;

    for (int i = 0; i < len; i++)
    {
        cout << "Enter value " << (i + 1) << ": ";
        cin >> value;

        p = new node;
        p->info = value;

        if (i == 0)
        {
            ptr = p;
            p->next = NULL;
        }
        else
        {
            NODEPTR q = ptr;
            while (q->next != NULL)
            {
                q = q->next;
            }
            q->next = p;
            p->next = NULL;
        }
    }
}

// Display all elements
void LinkedStr::displayStr()
{
    NODEPTR p = ptr;
    cout << "List contents: ";
    if (p == NULL)
    {
        cout << "Empty";
    }
    else
    {
        while (p != NULL)
        {
            cout << p->info;
            if (p->next != NULL)
                cout << " -> ";
            p = p->next;
        }
    }
    cout << endl;
}

// Remove first element
void LinkedStr::removeFirst()
{
    if (ptr != NULL)
    {
        NODEPTR p = ptr;
        ptr = ptr->next;
        delete p;
    }
}

// Remove last element
void LinkedStr::removeLast()
{
    if (ptr == NULL)
        return;

    if (ptr->next == NULL)
    {
        delete ptr;
        ptr = NULL;
        return;
    }

    NODEPTR p = ptr;
    while (p->next->next != NULL)
    {
        p = p->next;
    }
    delete p->next;
    p->next = NULL;
}

// Remove element with specific value
void LinkedStr::remove(int h)
{
    if (ptr == NULL)
        return;

    if (ptr->info == h)
    {
        NODEPTR p = ptr;
        ptr = ptr->next;
        delete p;
        return;
    }

    NODEPTR p = ptr;
    while (p->next != NULL && p->next->info != h)
    {
        p = p->next;
    }

    if (p->next != NULL)
    {
        NODEPTR q = p->next;
        p->next = q->next;
        delete q;
    }
}

//------------------------------------------------------------------------------------
// EXERCISE 6.3: Driver for LinkedStr class
//------------------------------------------------------------------------------------
void exercise6_3()
{
    cout << "\n============================================" << endl;
    cout << "EXERCISE 6.3: LinkedStr Class Testing" << endl;
    cout << "============================================" << endl;

    LinkedStr linkedStr;
    int choice, len, value;

    while (true)
    {
        cout << "\n--- LinkedStr Menu ---" << endl;
        cout << "1. Create linked structure" << endl;
        cout << "2. Display structure" << endl;
        cout << "3. Remove first element" << endl;
        cout << "4. Remove last element" << endl;
        cout << "5. Remove specific value" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter choice (1-6): ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter length of structure: ";
            cin >> len;
            linkedStr.makeStr(len);
            cout << "Structure created successfully!" << endl;
            break;

        case 2:
            linkedStr.displayStr();
            break;

        case 3:
            linkedStr.removeFirst();
            cout << "First element removed (if list was not empty)" << endl;
            linkedStr.displayStr();
            break;

        case 4:
            linkedStr.removeLast();
            cout << "Last element removed (if list was not empty)" << endl;
            linkedStr.displayStr();
            break;

        case 5:
            cout << "Enter value to remove: ";
            cin >> value;
            linkedStr.remove(value);
            cout << "Element removed (if it existed)" << endl;
            linkedStr.displayStr();
            break;

        case 6:
            cout << "Exiting Exercise 6.3..." << endl;
            return;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }
}

//------------------------------------------------------------------------------------
// MAIN PROGRAM
//------------------------------------------------------------------------------------
int main()
{
    int exerciseChoice;

    cout << "\n========================================================" << endl;
    cout << "       LINKED LIST ADT - LAB 6 DRIVER PROGRAM" << endl;
    cout << "========================================================" << endl;

    while (true)
    {
        cout << "\nSelect an exercise:" << endl;
        cout << "1. Exercise 6.1 - Test all List class functions" << endl;
        cout << "2. Exercise 6.2 - Reverse a string using List" << endl;
        cout << "3. Exercise 6.3 - LinkedStr class operations" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice (1-4): ";
        cin >> exerciseChoice;

        switch (exerciseChoice)
        {
        case 1:
            exercise6_1();
            break;

        case 2:
            exercise6_2();
            break;

        case 3:
            exercise6_3();
            break;

        case 4:
            cout << "\nThank you for using the Linked List Driver Program!" << endl;
            return 0;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}
