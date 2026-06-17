#include<iostream>
using namespace std;
int main()
{
    int age;
    cout<<"Enter your age :";
    cin>>age;
    if(age>=18){
        cout<<"You are Eligible for vote :";
    }
    else{
        cout<<"You are not Eligible for Vote :";
    }
    return 0;
}