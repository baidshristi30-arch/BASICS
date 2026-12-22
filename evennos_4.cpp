#include<iostream>
using namespace std;
int main()
{
    int n;
    int i=0;
    cout<<"Enter the number:";
    cin>>n;
    while(i<=n)
    {
        if(i%2==0)
        {
            cout<<i<<endl;
        }
        i++;
    }
}