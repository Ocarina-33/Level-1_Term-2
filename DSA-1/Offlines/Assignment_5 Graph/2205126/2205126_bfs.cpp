#include<iostream>
#include <vector>
#include <queue>
using namespace std;

const int N=1e4+10;

int g[N][N];
int visited[N];

vector<int> cc;
vector<int> a;


void bfs(int vertex, int n){
    queue<int> q;
    q.push(vertex);
    visited[vertex]=1;
    a.push_back(vertex);

      while (!q.empty()) {
        int cur_vertex = q.front();
        q.pop();

        for (int i = 1; i <= n; i++) {
            if (g[cur_vertex][i] == 1 && !visited[i]) {
                q.push(i);
                visited[i] = 1;
            }
        }
    }
}


int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
        int v1,v2;
        cin>>v1>>v2;
        g[v1][v2]=1;
        g[v2][v1]=1;
    }
     
    vector<int> cc_n;
    int count=0;
    for(int i=1;i<=n;i++){
        if (visited[i]==1) continue;
        a.clear();
        bfs(i,n);
        cc_n.push_back(a[0]);
        count++;
    }

    cout<<count-1<<endl;

    for(int i=0; i<cc_n.size()-1;i++){
        cout<<cc_n[i]<<" "<<cc_n[i+1]<<endl;
    }

}

