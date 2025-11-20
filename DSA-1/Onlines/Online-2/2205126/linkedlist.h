#include <stdio.h>
#include <stdlib.h>


typedef struct Node
{
    struct Node *prev;
    int data;
    struct Node *next;
    // add *next and *prev here
} Node;


typedef struct
{
    struct Node *head;
    struct Node *tail;
    struct Node *current_position;
  
    // add Node* head, tail, current_position and other necessary fields here
    
} LinkedList;


void init_linkedlist(LinkedList *list)
{
    //printf("implement init_linkedlist\n");

    list->head=NULL;
    list->tail=NULL;
    list->current_position=NULL;
    

    // initialize head, tail with null
}


int get_size(LinkedList *list)
{
    //printf("Implement get_size\n");

    int size=0;

    struct Node *ptr= list->head;          //(struct Node *) malloc (sizeof(struct Node));
    //ptr=list->head;

    while(ptr!=NULL){
        ptr=ptr->next;
        size++;
    }


   if(size==0) printf("List is empty. \n");
     
 else printf("\nThe Size is : %d\n ", size);

    return size;

  
}
void clear(LinkedList *list)
{
    printf("Clearing the list....\n");
    


   
    struct Node * ptr=list->head;

    while(ptr!=list->tail){
        ptr=ptr->next;
        free(ptr->prev);
    }

    free(ptr);

    list->head=list->tail=list->current_position=NULL;

     printf("Cleared the LinkedList succesfully!\n");



    // traverse the list and free each node
    // set head and tail to null
}




void append(LinkedList *list, int value)
{


   // printf("Implement append\n");

    struct Node *newnode= (struct Node*) malloc( sizeof(struct Node));

    newnode->prev=list->tail;
    newnode->data=value;
    newnode->next=NULL;
    
    if(list->tail != NULL){
    list->tail->next=newnode;

    list->tail=newnode;
    }

    else{
        list->head=newnode;
        list->tail=newnode;
        list->current_position=list->head;
    }

    printf("%d appended in the list!\n", value);
   // printf("The size is now : %d\n",get_size(list));


    // create a new node and set its value
    // consider the case when the list is empty and when it isnt
}


void insert(LinkedList *list, int value)
{
    //printf("Implement insert\n");
    printf("Insertting %d\n",value);

    struct Node* newnode=(struct Node*) calloc( 1 , sizeof(struct Node));

    newnode->prev=NULL;
    newnode->data=value;
    newnode->next=NULL;


     newnode->prev=list->current_position->prev;
     newnode->next=list->current_position;
     list->current_position->prev->next=newnode;
     list->current_position->prev=newnode;
     list->current_position=newnode;

    if(list->head==NULL){
        list->head=newnode;
        list->tail=newnode;
        list->current_position=list->head;
    }


    else if(list->current_position==list->head){

        newnode->prev=NULL;
        newnode->next=list->head;
        list->head->prev=newnode;
        list->head=newnode;
        list->current_position=newnode;

    }


   printf("%d inserted at current position..\n",value);
   //printf("the size is now: %d\n",get_size(list));


    

    // create a new node and set its value
    // place it at the current position (check order of operations)
    // consider the case when the list is empty and when it isnt
}


int remove_at_current(LinkedList *list)
{
    //printf("Implement remove_at_current\n");

    int x = list->current_position->data;
    printf("removing %d\n",x);

    if(list->current_position!=list->head && list->current_position !=list->tail){

    list->current_position->prev->next=list->current_position->next;
    list->current_position=list->current_position->prev;
    free(list->current_position->next->prev);
    list->current_position->next->prev=list->current_position;

   

    
    }

 else if(list->head->next==NULL){
       list->head=NULL;
       list->tail=NULL;
       list->current_position=NULL;
 }

 
  else if(list->current_position==list->head){

            list->head=list->current_position->next;
            free(list->current_position);
            list->current_position=list->head;
            list->current_position->prev=NULL;
            
    }


    else if( list->current_position == list->tail){

       list->tail=list->current_position->prev;
       free(list->current_position);
       list->current_position=list->tail;
       list->current_position->next=NULL;
      

    }

    printf("%d is removed from the current position\n",x);


    return x;

    // consider the case when current code is at the begining or at the end
   
}


int find(LinkedList *list, int value)
{
   // printf("Implement find\n");
    printf("Searching for %d...\n",value);

    struct Node* ptr=list->head;
    int s=0;

    while(ptr!=NULL){
        if(ptr->data==value){
        printf("%d is found at the index: %d of the list\n", value,s);
        return s;
        }
        s++;
        ptr=ptr->next;
    }

    printf("%d is not found in the list\n",value);
    return -1;
    // traverse the list and return the position of the value
    //return -1;

}


void move_to_start(LinkedList *list)
{
   // printf("Implement move_to_start\n");

    list->current_position=list->head;
    printf("Current position moved to start\n");

}


void move_to_end(LinkedList *list)
{
   // printf("Implement move_to_end\n");
    list->current_position=list->tail;
    printf("Current position moved to end\n");

}


void prev(LinkedList *list)
{
   // printf("Implement prev\n");
    int k=list->current_position->data;
    int l=list->current_position->prev->data;

    if(list->current_position==list->head){
        printf("We are already at head, can't go back to the previous position\n");
    }


    else if(list->current_position!=list->head){
        list->current_position=list->current_position->prev;
         printf("Current position moved from value %d to previous value %d\n",k,l);
    }


}


void next(LinkedList *list)
{
   // printf("Implement next\n");
     int k=list->current_position->data;
    int l=list->current_position->next->data;


    if(list->current_position==list->tail){
        printf("We are already at tail, can't go back to the next position\n");
    }
    else if(list->current_position!=list->tail){
        list->current_position=list->current_position->next;
        printf("Current position moved from value %d to next value %d\n",k,l);
    }


}


void move_to_position(LinkedList *list, int position)
{
    //printf("Implement move_to_position\n");
    struct Node *ptr=list->head;
    int k=position;
    while(k--){
        ptr=ptr->next;
        if(ptr==NULL){
            printf("%d is not a valid position ",position);
            return;
        }
    }

    list->current_position=ptr;

    printf("Current position moved to the position: %d\n",position);


    // traverse the list and stop at the given position
}


int get_current_position(LinkedList *list)
{
    //printf("Implement get_current_position\n");

      
    struct Node *ptr=list->head;
    int index=0;
    
    while(ptr!=list->current_position){
        ptr=ptr->next;
        index++;
    }

    printf("Current position is: %d\n",index);

    return index;
     

    // traverse the list and stop when you are at the current position
    // return the position (integer)
     //return -1;
}


int get_current_element(LinkedList *list)
{
   // printf("Implement get_current_element\n");

       printf("Current element is : %d\n",list->current_position->data);

    
     return list->current_position->data;
    // return the value at the current position
   // return -1;
}



void skip (LinkedList *list){
        
        list->current_position=list->current_position->next;
        printf("Skipped %d\n",list->current_position->data);
}



 void move_and_shift( LinkedList *list, int param){
         
       
     struct Node* newnode=list->current_position;
     int v=list->current_position->data;

     newnode->prev->next=newnode->next;
     newnode->next->prev=newnode->prev;
     list->current_position=newnode->prev;

     newnode->prev=NULL;
     newnode->next=NULL;

     int k=param;

    struct Node *ptr=list->head;
    while(k--){
        ptr=ptr->next;
        if(ptr==NULL)
            printf("%d is not a valid position ",k);
            return;
        }

    newnode->prev=ptr;
    newnode->next=ptr->next;
    ptr->next->prev=newnode;
    ptr->next=newnode;



 printf("Moved %d\n",v);








 }



  void discard(LinkedList *list){

      int x = list->current_position->data;
    printf("removing %d\n",x);

    if(list->current_position!=list->head && list->current_position !=list->tail){

    list->current_position->prev->next=list->current_position->next;
    list->current_position=list->current_position->prev;
    free(list->current_position->next->prev);
    list->current_position->next->prev=list->current_position;

   

    
    }

 else if(list->head->next==NULL){
       list->head=NULL;
       list->tail=NULL;
       list->current_position=NULL;
 }

 
  else if(list->current_position==list->head){

            list->head=list->current_position->next;
            free(list->current_position);
            list->current_position=list->head;
            list->current_position->prev=NULL;
            
    }


    else if( list->current_position == list->tail){

       list->tail=list->current_position->prev;
       free(list->current_position);
       list->current_position=list->tail;
       list->current_position->next=NULL;
      

    }

    printf("%d is discarded from the current position\n",x);

        

  }













void print_list(LinkedList *list)
{
    //printf("< list elements here >\n");

     struct Node *ptr=list->head;
    
    printf("< ");

    while(ptr!=NULL){
        
        if (ptr == list->current_position) {

            // Print '|' before the current element

            printf("|%d", ptr->data);


        } else {

            // Print element with space after it
            printf("%d", ptr->data);

        }
        
        // Print a space when it's not the last element

        if (ptr!=list->tail) {
            printf("  ");
        }
        ptr=ptr->next;
        
    }
    
    printf(" >\n");

}


void free_list(LinkedList *list)
{
    //printf("Implement free_list\n");

    struct Node * ptr=list->head;

    while(ptr!=list->tail){
        ptr=ptr->next;
        free(ptr->prev);
    }

    free(ptr);

    printf("Freed the LinkedList properly!\n");
    // free each node in the list
}
