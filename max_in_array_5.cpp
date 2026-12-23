#include<iostream>
using namespace std;
int main()
{
    int a[100],n;
    cout<<"Enter the number of elements:";
    cin>>n;
    cout<<"Enter the elements:";
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int ans=a[0];
    for(int i=0;i<n;i++)
    {
        if(a[i]>ans)
        ans=a[i];
    }
    cout<<"The maximum element of the array is:"<<ans;
    return 0;
}