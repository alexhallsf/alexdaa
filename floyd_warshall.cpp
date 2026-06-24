#include<iostream>
#include<vector>
using namespace std;
#define INF 99999

int main()
{
    int n,e;
    cout<<"Enter number of vertices and edges: ";
    cin>>n>>e;

    vector<int> adj[100],cost[100];
    cout<<"Enter edges (u v weight):\n";
    for(int i=0;i<e;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back(v);
        cost[u].push_back(w);
    }

    int dist[100][100];
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            dist[i][j]=(i==j)?0:INF;

    for(int u=0;u<n;u++)
        for(int j=0;j<adj[u].size();j++)
            dist[u][adj[u][j]]=cost[u][j];

    for(int k=0;k<n;k++){
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                if(dist[i][k]+dist[k][j]<dist[i][j])
                    dist[i][j]=dist[i][k]+dist[k][j];
    }

    cout<<"All pairs shortest distances:\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(dist[i][j]>=INF) cout<<"INF ";
            else cout<<dist[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
