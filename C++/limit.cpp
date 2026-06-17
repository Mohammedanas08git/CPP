#include<iostream>
using namespace std;
int main()
{
    int limit,i;
    cout<<"Enter an limit :"<<endl;
    cin>>limit;
    cout<<"Enter Even value till "<<limit<<":"<<endl;
    for(i=0;i<limit;i++){
        if(i%2==0){
            cout<<i<<endl;
        }
    }
    return 0;
}