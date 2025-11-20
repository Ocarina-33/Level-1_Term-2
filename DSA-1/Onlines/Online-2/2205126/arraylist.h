#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int * array;
    int size;
    int capacity;
    int current_position;
    // Add more fields here
    
} ArrayList;


void init_arraylist(ArrayList *list, int capacity)
{
    list->array=(int* ) calloc (capacity , sizeof(int));
    list->size=0;
    list->capacity=capacity;
    list->current_position=-1;

    printf("Initialised the list with capacity %d\n",list->capacity);
    // dynamically allocate space for the array
    // initialize the size, capacity, and current position
}



int get_size(ArrayList *list)
{
    // printf("Implement get_size\n");
    
    printf("The Size is : %d\n ",list->size);
    return list->size;

   // return -1;   // I commented out it
}

void clear(ArrayList *list)
{
   printf("Clearing the list...\n");
    list->size=0;
    list->current_position=-1;
    printf("Cleared the List succesfully!\n");

   // printf("The list Size is now %d  \n", get_size(list));

    // clear the list but do not free the array
    // modify the size, capacity, and current position
}

void resize(ArrayList *list, int new_capacity)
{


    // printf("Implement resize\n");
    
    list->array= (int*) realloc(list->array, new_capacity*sizeof(int));

    printf("Capacity changed from %d to %d\n", list->capacity, new_capacity);
    list->capacity=new_capacity;


    // allocate space for new array with new_capacity
    // print log message
}




void append(ArrayList *list, int value)
{
    // printf("Implement append\n");

    //resisizing the list if the size and capacity are same
    

    if(list->size == list->capacity)
    {
        resize(list, list->capacity* 2);
    }

    // added the value at the end of the list->array's index

    list->array[list->size]=value;

    printf("%d appended in the list!\n", value);

    list->size++;                // increased the size;


    if(list->size==1){
       list->current_position=0;
    }
    //printf("The size is now: %d\n",list->size);

    // call resize if necessary
    // add value to the end of the list
}


void insert(ArrayList *list, int value)
{
     printf("Inserting %d....\n",value);
     if(list->size == list->capacity)
    {
        resize(list, list->capacity* 2);
    }

    //If current position is -1 (means the list is empty), move to the start before inserting

    if(list->current_position==-1){
        list->current_position=0;
    }

    // iterating to shift the elements to the right to make space

   




    for(int i=list->size; i>list->current_position; i--){
        list->array[ i ]  =  list->array[ i-1 ];
    }


//inserting value to the current position
    list->array[list->current_position]=value;

    printf("%d inserted at current position..\n",value);
     
    list->size++;

    //  if(list->size==1){
    //    list->current_position=0;  //did wrong calculation
    // }


     printf("The size is now: %d\n",list->size);

    // call resize if necessary
    // shift the elements to the right to make space
    // add value at the current position
}



int remove_at_current(ArrayList *list)
{
    // printf("Implement remove_at_current\n");


      if (list->size == 0 || list->current_position == -1) {
        printf("List is empty or no valid current position\n");
        return -1;
    }


    int removed_val= list->array[list->current_position];

    for(int i=list->current_position; i<list->size;i++){
        list->array[i]=list->array[i+1];
    }

    printf("removed %d from the current position...\n",removed_val);

    list->size--;

    // If the current position was the last element, adjusting the current position to last end element

    if(list->current_position>=list->size){
        list->current_position=list->size - 1;
    }

    //resizing the list capacity
    if(list->size * 4 < list->capacity){
        resize(list, list->capacity/2);
    }



    return removed_val;


    //return -1;      //I commented out it

    // save the value of the current element in a variable
    // shift the elements to the left to fill the gap
    // change the size, and current position as necessary
    // call resize if necessary
    // return the saved value
}

int find(ArrayList *list, int value)
{
    // printf("Implement find\n");
    printf("Searching for the %d...\n",value);
     int in;
     // iterating through the list to search for the value
    for (int i = 0; i < list->size; i++) {
        if (list->array[i] == value) {
            in=i;
            printf("%d found at the index: %d  in the list\n",value,in);
            return i;                                              // returning the index 
        }
    }

     printf("%d is not in the List\n", value);
    // If value is not found, then returning -1
    return -1;
}


void move_to_start(ArrayList *list)
{
    // printf("Implement move_to_start\n");
    if (list->size > 0) {
        list->current_position = 0;  // Move current position to the start
        printf("Current position moved to start........done!\n");
    } 

    else if (list->current_position == 0) {

        printf("Current position is Already at the start. No need to change.\n");
    }
    
    
    else {
        list->current_position = -1;  // If the list is empty, there's no valid current position
        printf("List is empty. No valid current position.\n");
    }
    // consider the cases when the list is empty
}




void move_to_end(ArrayList *list)
{
    // printf("Implement move_to_end\n");

    if (list->size > 0) {
        list->current_position = list->size -1 ;  // Move current position to the last element
        printf("Current position moved to  End........done!   \n");
    } 

     else if (list->current_position == list->size -1) {

        printf("Current position is Already at the End. No need to change.\n");
    }
    
    
    
    else {
        list->current_position = -1;  // If the list is empty, there's no valid current position
        printf("List is empty. No valid current position.   \n");
    }
    // consider the cases when the list is empty
}


void prev(ArrayList *list)
{
    // printf("Implement prev\n");

    // Check if the current position 
    int k=list->current_position;
    if (list->current_position > 0) {
        list->current_position--;                        //moving to the previous position
        printf("Moved current position %d to it's previous position %d\n",k, list->current_position);
    } else if (list->current_position == 0) {

        printf("Current position is Already at the start. No need to change.\n");
    } else {

        printf("Invalid current position or empty list.\n");
    }

    // no change if the current position is at the start
}


void next(ArrayList *list)
{
    // printf("Implement next\n");
    int k=list->current_position;
    if (list->current_position == list->size -1) {
        printf(" Current position is Already at the End. No need to change.\n");
    } 

    else if (list->current_position > 0) {
        list->current_position++;                        //moving to the next position
        printf("Moved current position %d to it's next position %d\n",k, list->current_position);
    }
    
    
    else {
        printf("Invalid current position or empty list.\n");
    }
    // no change if the current position is at the end
}


void move_to_position(ArrayList *list, int position)
{
    // printf("Implement move_to_position\n");
       // Check if the provided position is valid
       int k=list->current_position;
      if(position>=0 && position<list->size){
            list->current_position= position;
            printf("Current position-%d  moved to the position: %d\n",k, list->current_position);
      }

      else{
        list->current_position=-1;
        printf("The position is invalid: %d. No change can be made.\n", position);
      }
    
}


int get_current_position(ArrayList *list)
{
    // printf("Implement get_current_position\n");
   
    // Check if the current position is valid
    if (list->current_position >= 0 && list->current_position < list->size) {
        printf("The current position is : %d\n",list->current_position);
        return list->current_position;  // Return the current position
    } else {
        

        return -1;  // Invalid position or list is empty
    }
}
    


int get_current_element(ArrayList *list)
{
    // printf("Implement get_current_element\n");
     // Check if the current position is valid
    if (list->current_position >= 0 && list->current_position < list->size) {

        printf("The current element is : %d\n",list->array[list->current_position]);

        return list->array[list->current_position];  // Return the element at the current position
    } else {
        return -1;  // Invalid position or list is empty
    }
    
}


void print_list(ArrayList *list)
{
    //printf("\n");
    // printf("____________________\n");
    //printf("\n");

     // Checking if the list is empty
    if (list->size == 0) {
        printf("< >\n");
        return;
    }

    // Printing the opening '<'
    printf("< ");

    // Iterate through the list and print elements
    for (int i = 0; i < list->size; i++) {
       
        if (i == list->current_position) {

            // Print '|' before the current element

            printf("|%d", list->array[i]);


        } else {

            // Print element with space after it
            printf("%d", list->array[i]);

        }
        
        // Print a space when it's not the last element

        if (i < list->size - 1) {
            printf("  ");
        }
    }
    
    
    printf(" >\n");


}


void free_list(ArrayList *list)
{
    // printf("Implement free_list\n");
    // Check if the list's array is not NULL
    if (list->array != NULL) {
        free(list->array);                               // Freeing the array
        list->array = NULL;                             // Setting the pointer to NULL
    }

    // resetting size, capacity, current_position
    list->size = 0;
    list->capacity = 0;
    list->current_position = -1;

    printf("List memory has been freed.\n");




    // free the array before terminating the program
}


