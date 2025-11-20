#include <iostream>
#include <vector>

using namespace std;


int inversion(vector<int> &v, int start, int end){

      if(start==end){
        return 0;
      }


    int mid = (start+end)/2;

    int l=inversion(v,start,mid);
    int r=inversion(v, mid+1, end);

    // int rc=0;
    // int loop=mid-start+1;
    //    for(int i=0;i<loop;i++){
    //     if(v[start+i]>v[mid]){
    //         rc++;
    //     }
    //    }


    // int lc=0;
    // int loop2= end-mid;
    // for(int i=0;i<loop2;i++){
    //     if(v[mid+i]>v[end]){
    //         lc++;
    //     }
    // }

    int rc=0;
   // int loop=mid-start+1;
       for(int i=start;i<mid;i++){
        if(v[i]>v[mid]){
            rc++;
        }
       }


    int lc=0;
   // int loop2= end-mid;
    for(int i=end;i>mid;i--){
        if(v[i]<v[mid]){
            lc++;
        }
    }



    return l+r+rc+lc;
}




int main(){

    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }


    int ans= inversion(v,0,n-1);
    cout<<ans;



}