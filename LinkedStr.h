//------------------------------------------------------------------------------------
// CLASS TEMPLATE DEFINITION FOR LINKED LIST
//------------------------------------------------------------------------------------

#ifndef LINKEDSTR_H
#define LINKEDSTR_H

#include <iostream>
#include <cstdlib>
#include <cstdio>

using namespace std;

template <class ItemType>
class List
{
protected:
    struct node {
        ItemType info;
        struct node *next;
    };
    typedef struct node *NODEPTR;
    NODEPTR Listptr;

public:
    List() : Listptr(NULL) {}
    
    ~List() {
        NODEPTR p, q;
        if (emptyList())
            return;
        for (p = Listptr, q = p->next; p != NULL && p->info != 0; q = p, p = q, q = p->next)
        {
            delete p;
        }
    }
    
    ItemType emptyList() {
        return (Listptr == NULL);
    }
    
    void insertAfter(ItemType oldValue, ItemType newValue) {
        NODEPTR p, r;
        for (p = Listptr; p != NULL && p->info != oldValue; p = p->next)
            ;

        if (p == NULL)
        {
            cout << " ERROR: value sought is not in the list.";
            exit(1);
        }

        r = new node;
        r->info = newValue;
        r->next = p->next;
        p->next = r;
    }
    
    void deleteItem(ItemType oldValue) {
        NODEPTR p, q;
        for (q = NULL, p = Listptr; p != NULL && p->info != oldValue; q = p, p = p->next)
            ;

        if (p == NULL)
        {
            cout << " ERROR: value sought is not in the List.";
            exit(1);
        }

        if (q == NULL)
            Listptr = p->next;
        else
            q->next = p->next;
        delete p;
    }
    
    void push(ItemType newValue) {
        NODEPTR p;
        p = new node;
        p->info = newValue;
        p->next = Listptr;
        Listptr = p;
    }
    
    ItemType pop() {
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
};

#endif // LINKEDSTR_H
