#include<iostream>
using namespace std;
int main()
{
    int i,j;
    char ch;
    for(i=1;i<=5;i++)
    {
        ch='a'+i-1;
        for(j=1;j<=5;j++)
        {
          cout<<ch<<" ";
        }
        cout<<endl;
    }

}