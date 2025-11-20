#include <iostream>
using namespace std;

class Stack
{
private:
    int *array;
    int topIn;
    int capacity;
    int initialCapacity;
    //write your code here. Add additional private variables if necessary

public:
    // Constructor
    Stack()
    {
        initialCapacity=1;
        array = new int[1];
        capacity=initialCapacity;
        topIn=-1;
        //write your code here. Initialize additional private variables if necessary
    }


    Stack(int initialCapacity)
    {
        this->initialCapacity=initialCapacity;
        array = new int[initialCapacity]; // Allocate initial memory
        topIn=-1;
        capacity=initialCapacity;
        //write your code here. Initialize additional private variables if necessary
    }

    // Destructor
    ~Stack()
    {
        delete[] array; // Free dynamically allocated memory
    }

    // Helper function to resize the array when full
    void resize(int newCapacity)
    {
        int *newArray = new int[newCapacity]; // Allocate new array
        
        //write your code here. Copy the elements from the old array to the new array

        for(int i=0;i<=topIn;i++){
            newArray[i]=array[i];
        }

        delete[] array; // Free old memory

        array=newArray;
        capacity=newCapacity;
        
        //write your code here. Update the capacity and array pointers
    }

    // Push an element onto the stack
    void push(int x)
    {
       if(topIn== capacity-1) {
          //  printf("The stack is full.\n");
            resize( 2 * capacity);
        }

        topIn=topIn+1;
        array[topIn]=x;

        //write your code here. Check if the array is full and resize if necessary.
        //push the element onto the stack
    }

    // Remove and return the top element
    int pop()
    {

        if(isEmpty()){
           // printf("The Stack is Empty!\n");
            return -1;
        }
        
        int value;
        value=array[topIn];
        topIn=topIn-1;

        if ( 4 * (topIn+1) < capacity && capacity > initialCapacity)
        {
            resize(capacity / 2); 
        }

        return value;

       //write your code here. Check if the stack is empty and return -1 if it is.
       //pop the top element and return it
       //resize the array if necessary
    }

    // Return the top element without removing it
    int top()
    {
        if(isEmpty()){
           // printf("The Stack is Empty!\n");
            return -1;
        }

        return array[topIn];
        //write your code here. Check if the stack is empty and return -1 if it is.
        //return the top element
    }

    // Return the number of elements in the stack
    int length()
    {
        return topIn+1;
        //write your code here. Return the number of elements in the stack
    }

    // Check if the stack is empty
    bool isEmpty()
    {
        if(topIn==-1){
            return true;
        }
        else return false;
        //write your code here. Return true if the stack is empty, false otherwise
    }

    // Clear the stack
    void clear()
    {
        delete[] array; 
        array = new int[initialCapacity]; 
        topIn = -1;                                 // Reset top to -1
        capacity = initialCapacity;
        //write your code here. Clear the stack. resize the array to 1
        
    }
};

