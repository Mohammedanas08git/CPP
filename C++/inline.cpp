#include<iostream>
using namespace std;
inline int sqr(int x){
    return x*x;
}
int main(){
    int num;
    cout<< "Enter an number = "<<endl;
    cin>>num;
    cout<<"Square of number = "<<sqr(num)<<endl;
    return 0;
}