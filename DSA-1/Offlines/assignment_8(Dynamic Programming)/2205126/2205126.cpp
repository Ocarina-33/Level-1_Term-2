#include <iostream>
#include <string.h>

using namespace std;

string s, reg;
int dp[100][100];

int sol(int i, int j){
    if(i<0) return 0;
    
    if(dp[i][j]!=-1) return dp[i][j];

    if(s[i]==reg[j] || reg[j]=='.'){
      
        return   dp[i][j]=sol(i-1,j-1);
    }

    else if(reg[j]=='*'){
        if(sol(i,j-2)) {
            return dp[i][j] = 1;
        }

        else if(s[i]==reg[j-1] || reg[j-1]=='.'){
            return   dp[i][j]=( sol(i-1,j-2) || sol(i-1,j) );
        }
        else return   dp[i][j]=0;
    }

    else if(reg[j]=='+'){
        if(s[i] == reg[j-1] || reg[j-1]=='.'){
            return dp[i][j]=(sol(i-1,j-2) || sol(i-1,j));
        }
        else return dp[i][j]=0;
    }

    else return dp[i][j]=0;

}




int main(){

    cin>>s>>reg;
    memset(dp,-1,sizeof(dp));

    dp[0][0] =1;

    s = 'a'+s;
    reg = 'a' + reg;


   int ans = sol(s.length()-1,reg.length()-1);

   if(ans){
    cout<<"True";
   }
   else cout<<"False";
    


}