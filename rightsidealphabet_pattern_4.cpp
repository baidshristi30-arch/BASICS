#include<iostream>
using namespace std;
int main()
{
    int i,j;
    char name='A';
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=5-i;j++)
        {
            cout<<" ";
        }
        name='A';
        for(j=1;j<=i;j++)
        {
            cout<<name;
            name++;
        }
        cout<<endl;
    }
}
