#include<bits/stdc++.h>
using namespace std;
int main()
{    
   int arr[5]={10,20,30,40,50};
   cout<<"Elements of array are: ";
   for(int i=0;i<5;i++)
   {
      cout<<arr[i]<<" ";
   }
   cout<<"updating the array elements"<<endl;
   arr[3]=100;
   cout<<"Elements of array are: ";
   for(int i=0;i<5;i++)
   {
      cout<<arr[i]<<" ";
   }
   return 0;
}
   