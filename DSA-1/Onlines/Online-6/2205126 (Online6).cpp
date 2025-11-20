#include <iostream>
#include <vector>
#include <queue>
using namespace std;


vector <int> g[1000];
int vis[1000];

int f=0;
void dfs(int vertex){
    vis[vertex]=1;

    for(int child : g[vertex]){
        if(vis[child]){
            f=1;
            break;
        }
        dfs(child);
    }
}




int main(){

        int n,m;
        cin>>n>>m;

        for(int i=0;i<m;i++){
            int v1,v2;
            cin>>v1>>v2;
            g[v1].push_back(v2);
        }

        for(int i=1;i<=n;i++){
            if(vis[i]) continue;
            dfs(i);
        }
        
        if (f==1) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    

}