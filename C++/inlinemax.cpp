#include<iostream>
using namespace std;
inline int max(int a,int b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    int a=20, b=80;
    cout<<"Maximum Number = "<<max(a,b)<<endl;
    return 0;
}