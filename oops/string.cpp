#include<bits/stdc++.h>
using namespace std;    
int main()
{
    string s="tanuja";
    cout<<"String is: "<<s<<endl;
    int len=s.size();
    cout<<"Length of string is: "<<len<<endl;
    s[len-1]='A';
    cout<<"Updated string is: "<<s[len-1]<<endl;
}