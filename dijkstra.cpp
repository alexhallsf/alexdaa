#include<iostream>
#include<vector>
using namespace std;
#define INF 1000000000

int main()
{
    int n,e;
    cout<<"Enter number of vertices and edges: ";
    cin >> n >> e;

    vector<int> adj[100],cost[100];
    cout<<"Enter edges (u v weight):\n";
    for(int i=0;i<e;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back(v);
        cost[u].push_back(w);
        adj[v].push_back(u);
        cost[v].push_back(w);
    }

    int src;
    cout<<"Enter source: ";
    cin>>src;

    int dist[100],done[100]={0};
    for(int i=0;i<n;i++) dist[i]=INF;
    dist[src]=0;

    for(int c=0;c<n;c++)
    {
        int u=-1,best=INF;
        for(int i=0;i<n;i++){
            if(!done[i] && dist[i]<best){
                best=dist[i];
                u=i;
            }
        }
        if(u==-1) break;
        done[u]=1;

        for(int j=0;j<adj[u].size();j++){
            int v=adj[u][j],w=cost[u][j];
            if(dist[u]+w<dist[v])
                dist[v]=dist[u]+w;
        }
    }

    cout<<"Shortest distances from "<<src<<":\n";
    for(int i=0;i<n;i++){
        cout<<i<<" -> ";
        if(dist[i]==INF) cout<<"INF\n";
        else cout<<dist[i]<<"\n";
    }
    return 0;
}
