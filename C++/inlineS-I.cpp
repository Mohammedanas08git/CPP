#include<iostream>
using namespace std;
inline int intrest(int p , int r , int t){
    return (p*r*t)/100;
}
int main(){
    float p,r,t,SI,Total_Amount;
    cout<<"Enter an Principal :"<<endl;
    cin>>p;
    cout<<"Enter an Rate :"<<endl;
    cin>>r;
    cout<<"Enter an Time Period :"<<endl;
    cin>>t;
    
    SI=intrest(p,r,t);
    Total_Amount=SI+p;
    cout<<"Simple Intrest = "<<intrest(p,r,t)<<endl;
    cout<<"Total Amount = "<<Total_Amount<<endl;
    return 0; 
}
