#include<iostream>
using namespace std;
int main()
{
    int a=66;
    char c='b';
    c=a;
    cout<<c;
    int d=10;
    char p='e';
    d=p;
    cout<<d;

    //data loss
    int r=12121;
    char s='q';
    s=r;
    cout<<s;
}