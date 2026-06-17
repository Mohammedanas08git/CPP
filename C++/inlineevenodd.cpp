#include<iostream>
using namespace std;
inline void ev(int n){
    if (n%2==0){
        cout<<"EVEN NUMBER ."<<endl;
    }
    else{
        cout<<"ODD NUMBER ."<<endl;
    }
}
int main(){
    int num;
    cout<<"Enter an number :"<<endl;
    cin>>num;
    ev(num);
    return 0;
}

 