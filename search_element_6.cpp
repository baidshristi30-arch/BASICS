#include<iostream>
using namespace std;
int main()
{   int n;
    cout<<"Enter the number of elements for array:";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements:";
    for(int i=0;i<n;i++)
    {
    cin>>arr[i];
    }
    int index=-1;
    int x;
    cin>>x;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==x)
        {
            index=i;
            cout<<index;
        }
    }
}