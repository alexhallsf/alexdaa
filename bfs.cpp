#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main()
{
    int n,e;
    cout<<"Enter number of vertices and edges: ";
    cin>>n>>e;

    vector<int> adj[100];
    cout << "Enter " << e << " edges (u v):\n";
    for(int i=0;i<e;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int src;
    cout<<"Enter source vertex: ";
    cin >> src;

    int visited[100]={0};
    queue<int> q;
    q.push(src);
    visited[src]=1;

    cout<<"BFS traversal: ";
    while(!q.empty())
    {
        int node = q.front();
        q.pop();
        cout<<node<<" ";
        for(int j=0;j<adj[node].size();j++){
            int nb=adj[node][j];
            if(!visited[nb]){
                visited[nb]=1;
                q.push(nb);
            }
        }
    }
    cout<<endl;
    return 0;
}
