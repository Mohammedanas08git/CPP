#include<iostream>
using namespace std;
inline int max(int a,int b,int c){
    if(a>b&&a>c){
        return a;
    }
    else if(b>a&&b>c){
        return b;
    }
    else if (c>a&&c>b){
        return c;
    }
}
int main(){
    int num1,num2,num3;
    cout<<"Enter an first number :"<<endl;
    cin>>num1;
    cout<<"Enter an second number :"<<endl;
    cin>>num2;
    cout<<"Enter an Third number :"<<endl;
    cin>>num3;
    cout<<"Maximum Number = "<<max(num1,num2,num3)<<endl;
    return 0;
}