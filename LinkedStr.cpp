
// CLASS TEMPLATE IMPLEMENTATION FOR LINKED LIST


#include "LinkedStr.h"

// Default Constructor: that initializes a newly created list to empty list.
template <class ItemType>
List<ItemType>::List()
{
    Listptr = NULL;
}

// Destructor: traverses the nodes of a list, freeing them one by one.
template <class ItemType>
List<ItemType>::~List()
{
    NODEPTR p, q;
    if (emptyList())
        exit(0);
    for (p = Listptr, q = p->next; p != 0 && p->info != 0; q = p, p = q, q = p->next)
    {
        delete p;
    }
}

// Searches for the first occurrence of oldValue in the list and inserts a new
// node with value following the node containing oldValue.
template <class ItemType>
void List<ItemType>::insertAfter(ItemType oldValue, ItemType newValue)
{
    NODEPTR p, r;
    for (p = Listptr; p != 0 && p->info != oldValue; p = p->next)
        ;

    if (p == 0)
    {
        cout << " ERROR: value sought is not in the list.";
        exit(1);
    }

    r = new node;
    r->info = newValue;
    r->next = p->next;
    p->next = r;
}

// Deletes the first node containing the value oldValue from the List.
template <class ItemType>
void List<ItemType>::deleteItem(ItemType oldValue)
{
    NODEPTR p, q;
    for (q = 0, p = Listptr; p != 0 && p->info != oldValue; q = p, p = p->next)
        ;

    if (p == 0)
    {
        cout << " ERROR: value sought is not in the List.";
        exit(1);
    }

    if (q == 0)
        Listptr = p->next;
    else
        q->next = p->next;
    delete p;
}

// push(newValue) adds a new node with a given value to the front of the list
template <class ItemType>
void List<ItemType>::push(ItemType newValue)
{
    NODEPTR p;
    p = new node;
    p->info = newValue;
    p->next = Listptr;
    Listptr = p;
}

// pop deletes the first node of the List and returns its contents. //
template <class ItemType>
ItemType List<ItemType>::pop()
{
    NODEPTR p;
    ItemType x;
    if (emptyList())
    {
        cout << " ERROR: the List is empty.";
        exit(1);
    }
    p = Listptr;
    Listptr = p->next;
    x = p->info;
    delete p;
    return x;
}

// Returns true if the List is empty
template <class ItemType>
ItemType List<ItemType>::emptyList()
{
    return (Listptr == 0);
}
