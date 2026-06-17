#include<iostream>
using namespace std;
int main()
{
    char ch;
    cout<<"Enter an Character :";
    cin>>ch;
    if(ch>='a'&&ch<='z')
    {
        cout<<"LOWER CASE :";
    }
    else if(ch>='A'&&ch<='Z')
    {
        cout<<"UPPER CASE :";
    }
    return 0;
}