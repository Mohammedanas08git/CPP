#include<iostream>
using namespace std;
inline int arearec(int l , int b){
    return l*b;
}
inline int perirec(int l , int b){
    return 2*(l+b);
}
int main(){
    int Lenght,Breadth;
    cout<<"Enter an Lenght :"<<endl;
    cin>>Lenght;
    cout<<"Enter an Breadth :"<<endl;
    cin>>Breadth;
    cout<<"Area = "<<arearec(Lenght,Breadth)<<endl;;
    cout<<"Perimeter = "<<perirec(Lenght,Breadth)<<endl;
    return 0;
}