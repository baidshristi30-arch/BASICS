#include<iostream>
using namespace std;
int main()
{
    int arr[5]={2,4,3,5,6};
    int prod=1;
    for(int i=0;i<5;i++)
    {
        prod*=arr[i];
    }
    cout<<prod;
    return 0;
}