#include<bits/stdc++.h>
using namespace std;
int sum(int a,int b)
{
    return a+b;
}
int maxx(int a,int b)
{
    if(a>=b)
        return a;
    else
        return b; // or return a; since they are equal
}
int main()
{
    int a,b;
    cout<<"Enter two numbers:";
    cin>>a>>b;
    cout<<"Sum of two numbers is:"<<sum(a,b);
    int minimum=min(a,b);
    cout<<"\nMinimum of two numbers is:"<<minimum;
    int maximum=maxx(a,b);
    cout<<"\nMaximum of two numbers is:"<<maximum;
    return 0;
}