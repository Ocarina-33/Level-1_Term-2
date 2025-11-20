#include "StackUsingQueue.h"
#include<iostream>
using namespace std;

int main(){
 
   int t;
   cin>>t;
   while(t--){
      int n;
      cin>>n;
      
      Queue q;
      for(int i=0;i<n;i++){
         int v;
         cin>>v;
         q.enqueue(v);
      }

      Stack s;

   //   int min;

   //   min=q.peek();
   //   q.dequeue();

   //   for(int i=0;i<n;i++){
   //    if(min>q.peek()){
   //       min=q.dequeue();          
   //    }
   //   }

   //   cout<<"MIn:"<<min;


        

      s.push(q.dequeue());





       for(int i=0;i<n;i++){
         if(q.peek()>s.top()){
             s.push(q.dequeue());
         }

         else{
            int v=q.dequeue();
            q.enqueue(v);
         }

       }

      //  while(!s.isEmpty()){

      //  }


      while(!q.isEmpty()){
         int v=q.dequeue();
         cout<<v<<" ";

      }

      cout<<endl;


      }






   }