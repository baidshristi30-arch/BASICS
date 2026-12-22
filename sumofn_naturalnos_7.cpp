#include<iostream>
using namespace std;
int main()
{
    int sum=0;
    int i=1;
    int n;
    cout<<"Enter the number:";
    cin>>n;
    do{
        sum+=i;
        i++;
    }while(i<=n);
     cout<<sum;
}