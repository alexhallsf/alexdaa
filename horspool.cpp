#include<iostream>
#include<string>
using namespace std;

int main()
{
    string text,pattern;
    cout<<"Enter text: ";
    getline(cin,text);
    cout << "Enter pattern: ";
    getline(cin,pattern);

    int m=pattern.size();
    int n=text.size();

    int shift[256];
    for(int i=0;i<256;i++)
        shift[i]=m;
    for(int i=0;i<m-1;i++) shift[(int)pattern[i]]=m-1-i;

    int i=m-1;
    int pos=-1;

    while(i<n){
        int k=0;
        while(k<m && pattern[m-1-k]==text[i-k])
            k++;
        if(k==m){
            pos=i-m+1;
            break;
        }
        else
            i+=shift[(int)text[i]];
    }

    if(pos!=-1)
        cout<<"Pattern found at index "<<pos<<endl;
    else
        cout << "Pattern not found" << endl;
    return 0;
}
