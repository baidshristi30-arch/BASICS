#include<iostream>
using namespace std;
int main()
{
    int a[100],n;
    cout<<"Enter number of elements for array:";
    cin>>n;
    cout<<"Enter the elements:";
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int ans=a[0];
    for(int i=0;i<5;i++)
    {
        if(a[i]<ans)
        ans=a[i];
    }
    cout<<"The minimum element in given array is:"<<ans;
}