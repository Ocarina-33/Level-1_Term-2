#include "MaxHeap.h"
#include <iostream>



using namespace std;


int main(){
    int n;
    cin>>n;

 
    MaxHeap heap, h2;

    for(int i=0;i<n;i++){
        int ans=1;
       int x;
       cin>>x;
       heap.insert(x);
       if(i<2){
        cout<<"-1"<<endl;
       }
       if(i>=2){
        for(int l=0;l<i+1;l++){

           int m=heap.extractMax();
           //cout<<"M"<<m<<endl;
           ans*=m;
        
           h2.insert(m);

        }

           cout<<ans<<endl;

            for(int ll=0;ll<h2.getSize();ll++){
                heap.insert(h2.extractMax());
            }

       }
    }

   // heap.printHeap();

  // int q=n;

//    for(int i=0;i<q;i++){
//     int ans=1;


//     if(i<2) {
//         cout<<"-1"<<endl;
//         continue;
//        }
//    else{

//       for(int k=0;k<i;k++){
           
//           int m=heap.extractMax();
//           cout<<"k:"<<k<<endl;
//           h2.insert(m);
//           ans*=m;
//       }
//    }

//    cout<<ans<<endl;

//    for(int l=0; l<h2.getSize();l++){
//         heap.insert(h2.extractMax());
//    }

// }


}
