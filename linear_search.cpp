#include<iostream>
using namespace std;

int main()
{
    int n,a[100],key;
    cout<<"Enter number of elements: ";
    cin>>n;
    cout<<"Enter elements: ";
    for(int i=0;i<n;i++) cin>>a[i];

    cout << "Enter element to search: ";
    cin>>key;

    int pos=-1;
    for(int i=0;i<n;i++){
        if(a[i]==key){
            pos=i;
            break;
        }
    }

    if(pos!=-1)
        cout<<"Found at index "<<pos<<endl;
    else
        cout<<"Not found"<<endl;
    return 0;
}
