#include<iostream>
using namespace std;
int main()
{
    int arr[5]={2,4,3,5,6};
    int summ=0;
    for(int i=0;i<5;i++)
    {
        summ+=arr[i];
    }
    cout<<summ;
    return 0;
}