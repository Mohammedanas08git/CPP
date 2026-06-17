#include<iostream>
using namespace std;
int main()
{
    int num1,num2,sum,diff;
    float div,prod,mod;
    cout<<"Enter an First number :"<<endl;
    cin>>num1;
    cout<<"Enter an Second number :"<<endl;
    cin>>num2;
    char input;
    cout<<"Enter an operator '+','-','*','/','%' :"<<endl;
    cin>>input;
    switch(input)
    {   
        case '+':
        sum=num1+num2;
        cout<<"Sum of "<<num1<<"and "<<num2<<"= "<<sum<<endl;
        break;
        case '-':
        diff=num1-num2;
        cout<<"Diff of "<<num1<<"and"<<num2<<"="<<diff<<endl;
        break;
        case '*':
        prod=num1*num2;
        cout<<"Sum of "<<num1<<"and "<<num2<<"= "<<prod<<endl;
        break;
        case '/':
        div=num1/num2;
        cout<<"Sum of "<<num1<<"and "<<num2<<"= "<<div<<endl;
        break;
        case '%':
        mod=num1%num2;
        cout<<"Sum of "<<num1<<"and "<<num2<<"= "<<mod<<endl;
        break;
        default:
        cout<<"Character input is invalid : ";
    }
    return 0;
}