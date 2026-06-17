#include<iostream>
using namespace std;
inline int converter(int Celsius){
    return (Celsius*9/5)+32;
}
int main(){
    float Celsius;
    cout<<"Enter an Celsius :"<<endl;
    cin>>Celsius;
    cout<<"Farenhiet = "<<converter(Celsius)<<endl;
    return 0;
}