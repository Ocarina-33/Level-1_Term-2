#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }

    Node(int value, Node *nextNode)
    {
        data = value;
        next = nextNode;
    }
};

class Stack
{
private:
    Node *topNode; // Points to the top of the stack
    int currentSize;

public:
    // Constructor
    Stack()
    {
        topNode = nullptr;
        currentSize = 0;
    }

    // Push an element onto the stack
    void push(int x)
    {

       Node *newnode= new Node(x,topNode);
       
       topNode=newnode;
       currentSize++;


       //write your code here. Create a new node with the value x and push it onto the stack
       //update the topNode and currentSize
    }

    // Remove and return the top element
    int pop()
    {
        if(isEmpty()){
            printf("The Stack is Empty.\n");
            return -1;
        }

        Node *ptr=topNode;
        int topNodeData=topNode->data;
        topNode=topNode->next;
        delete ptr;
      
        currentSize--;
        return topNodeData;

        //write your code here. Check if the stack is empty and return -1 if it is.
        //pop the top element and return it
        //update the topNode and currentSize
        //delete the node that was popped

       // **********************************************//

        // Real stack function er pop() void return dey //

       // **********************************************//
    }

    // Return the top element without removing it
    int top()
    {
          if(isEmpty()){
            printf("The Stack is Empty.\n");
            return -1;
        }

        return topNode->data;
        //write your code here. Check if the stack is empty and return -1 if it is.
        //return the top element
        
    }

    // Return the number of elements in the stack


    int length()
    {
        return currentSize;

        //write your code here. Return the number of elements in the stack
    }

    // Check if the stack is empty
    bool isEmpty()
    {
          if(topNode==nullptr){
            return true;
          }

          else return false;



        //write your code here. Return true if the stack is empty, false otherwise
    }

    // Clear the stack
    void clear()
    {
        while (!isEmpty())
        {
            pop(); // Continuously pop elements until the stack is empty
        }
    }

    // Destructor
    ~Stack()
    {
        while (!isEmpty())
        {
            pop(); // Continuously pop elements until the stack is empty
        }
    }
    

};


/*
Visualization of Stack Operations

// Initial stack (empty)
(top) -> nullptr

---------------------------------------------------
Pushing elements: push(10), push(20), push(30)

push(10):
(top) -> [10] -> nullptr

push(20):
(top) -> [20] -> [10] -> nullptr

push(30):
(top) -> [30] -> [20] -> [10] -> nullptr

---------------------------------------------------
Calling top():
top() -> 30  (returns the top element without removing it)

---------------------------------------------------
Popping elements: pop(), pop()

pop():
Removed: 30
(top) -> [20] -> [10] -> nullptr

pop():
Removed: 20
(top) -> [10] -> nullptr

---------------------------------------------------
Final stack state after pop():
(top) -> [10] -> nullptr

If we pop again:
pop():
Removed: 10
(top) -> nullptr  (Stack is now empty)

Calling pop() on empty stack:
pop() -> "The Stack is Empty." (returns -1)

---------------------------------------------------
Stack is implemented using a singly linked list.
Each push() creates a new Node and links it as the new top.
Each pop() removes the top Node and updates the top pointer.
*/

