#include<iostream>
using namespace std;
int main()
{
    int i,n,fibo,f1=0,f2=1;
    cout<<"Enter the number:";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        fibo=f1+f2;
        f1=f2;
        f2=fibo;
    }
    cout<<fibo;
}