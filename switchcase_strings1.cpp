/*In C++, we can use switch with strings indirectly, but we cannot directly write switch(string)
 because C++ switch works with integral types like int, char, and enum, not string.*/
 #include<iostream>
 #include<string>
 using namespace std;
 int main()
 {
    string day;
    cout<<"Enter the day:";
    cin>>day;
    if(day=="Monday")
    {
        cout<<"Start of the week";
    }
    else if(day=="Sunday")
    {
        cout<<"Holiday";
    }
    else
    {
        cout<<"Regular day";
    }
    return 0;
 }