#include<iostream>
#include <vector>
using namespace std;

const int N=1e5+10;

vector<int> g[N];
int visited[N];

vector<int> a;


void dfs(int vertex){
    visited[vertex]=1;
    a.push_back(vertex);

    for(int child: g[vertex]){
        if(visited[child]) continue;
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
        g[v2].push_back(v1);
    }
     
     vector<int> cc_n;
    int count=0;
    for(int i=1;i<=n;i++){
        if (visited[i]) continue;
        a.clear();
        dfs(i);
        cc_n.push_back(a[0]);
        count++;
    }

    cout<<count-1<<endl;

    for(int i=0; i<cc_n.size()-1;i++){
        cout<<cc_n[i]<<" "<<cc_n[i+1]<<endl;
    }
}

