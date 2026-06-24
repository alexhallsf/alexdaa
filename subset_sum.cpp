#include<iostream>
using namespace std;

int a[100],n,target;
int sol[100];

void subset(int i,int sum)
{
    if(sum==target){
        cout<<"{ ";
        for(int j=0;j<n;j++)
            if(sol[j]) cout<<a[j]<<" ";
        cout<<"}\n";
        return;
    }
    if(i>=n || sum>target) return;

    sol[i]=1;
    subset(i+1,sum+a[i]);
    sol[i]=0;
    subset(i+1,sum);
}

int main()
{
    cout<<"Enter number of elements: ";
    cin>>n;
    cout << "Enter elements: ";
    for(int i=0;i<n;i++) cin>>a[i];

    cout<<"Enter target sum: ";
    cin>>target;

    cout<<"Subsets with sum "<<target<<":\n";
    subset(0,0);
    return 0;
}
