#include<iostream>
using namespace std;

int cost[20][20],n;
int assigned[20];
int bestCost=1000000;
int bestAssign[20];
int curAssign[20];

void solve(int worker,int curCost)
{
    if(curCost>=bestCost) return;

    if(worker==n){
        bestCost=curCost;
        for(int i=0;i<n;i++) bestAssign[i]=curAssign[i];
        return;
    }

    for(int job=0;job<n;job++)
    {
        if(!assigned[job]){
            assigned[job]=1;
            curAssign[worker]=job;
            solve(worker+1,curCost+cost[worker][job]);
            assigned[job]=0;
        }
    }
}

int main()
{
    cout<<"Enter number of workers/jobs: ";
    cin>>n;

    cout<<"Enter cost matrix:\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin>>cost[i][j];

    solve(0,0);

    cout<<"Minimum cost = "<<bestCost<<endl;
    for(int i=0;i<n;i++)
        cout<<"Worker "<<i<<" -> Job "<<bestAssign[i]<<endl;
    return 0;
}
