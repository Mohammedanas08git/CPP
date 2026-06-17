#include<iostream>
using namespace std;
int main()
{
    int num1,num2,num3;
    cout<<"Enter an first number :";
    cin>>num1;
    cout<<"Enter an second number :";
    cin>>num2;
    cout<<"Enter an third number :";
    cin>>num3;
    if(num1>num2)
    {
        if(num1>num3){
            cout<<"Greatest Number = "<<num1;
        }                
        else{
        cout<<"Greatest Number = "<<num3;
        }
    }
    else
    {
        if(num2>num3){
           cout<<"Greatest Number = "<<num2;
        }
        else{
            cout<<"Greatest Number = "<<num3;
        }
    }
    return 0;
}