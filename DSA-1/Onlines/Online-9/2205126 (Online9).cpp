#include <iostream>
#include <algorithm>
#include <string.h>
using namespace std;

string s,t;

int memo[1000][1000];

int dp(int i, int j){
    if(i<0 || j<0) return 0;
    if(memo[i][j]!=-1) return memo[i][j];

    if(s[i]== t[j]){
        return memo[i][j] = dp(i-1,j-1)+1;
    }

    int a= dp(i-1,j);
    int b= dp(i,j-1);

    return memo[i][j]= max(a,b);
}


int main(){
    cin>>s>>t;

    memset(memo,-1,sizeof(memo));

   int ans = dp(s.length()-1, t.length()-1);
   cout<<ans;
}