#include<iostream>
using namespace std;
int sum(int m,int n) //Function declaration
{
    int ans=m+n;     //Function definition
    return ans;
}
int mul(int m,int n)
{
    int ans=m*n;
    return ans;
}
void fun()
{
    cout<<"Hello Shristi Bro!!";
}
int main()
{
    int a,b;
    cout<<"Enter the values for a and b:";
    cin>>a>>b;
    //Function call
    cout<<sum(a,b);
    cout<<endl;
    cout<<mul(a,b);
    cout<<endl;
    fun();
}