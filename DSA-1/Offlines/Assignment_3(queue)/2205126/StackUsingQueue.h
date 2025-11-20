#include <iostream>
#include "QueueLinkedList.h"
using namespace std;

class Stack
{
private:

    Queue q;
    
    
    //write your code here. Add additional private variables if necessary

public:
    // Constructor
    Stack()
    {
        //write your code here. Initialize additional private variables if necessary
    }
    Stack(int initialCapacity)
    {
        //write your code here. Initialize additional private variables if necessary
    }

    // Destructor
    ~Stack()
    {
        clear();
    }

    
    // Push an element onto the stack
    void push(int x)
    {
        q.enqueue(x);


          int l= q.length();

        for(int i=0;i<l-1;i++){
            int val=q.dequeue();
            q.enqueue(val);
        }

      
        //write your code here.
        //push the element onto the stack
    }

    // Remove and return the top element
    int pop()
    {

          if (isEmpty()) {
            cout << "Stack is empty, nothing to pop.\n";
            return -1; 
        }

        
        // int l= q.length();

        // for(int i=0;i<l-1;i++){
        //     int val=q.dequeue();
        //     q.enqueue(val);
        // }


        return q.dequeue();
       //write your code here. Check if the stack is empty and return -1 if it is.
       //pop the top element and return it
    }

    // Return the top element without removing it
    int top()
    {
         if (isEmpty()) {
            cout << "Stack is empty, nothing to pop.\n";
            return -1; 
        }


        //int k= q.length();
        int val=q.peek();
        // for(int i=0;i<k;i++){
        //     val=q.dequeue();
        //     q.enqueue(val);
        // }

        return val;
        //write your code here. Check if the stack is empty and return -1 if it is.
        //return the top element
    }

    // Return the number of elements in the stack
    int length()
    {
        return q.length(); 
        //write your code here. Return the number of elements in the stack
    }

    // Check if the stack is empty
    bool isEmpty()
    {
         return q.isEmpty();
        //write your code here. Return true if the stack is empty, false otherwise
    }

    // Clear the stack
    void clear()
    {
        q.clear();
        //write your code here. Clear the stack.
        
    }
};
