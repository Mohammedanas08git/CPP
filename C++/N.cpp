#include<iostream>
using namespace std;
int main()
{
    // int n,sum=0;
    // cout<<"Enter an number :"<<endl;
    // cin>>n;
    // for(int i=1;i<=n;i++)
    // {
    //     sum=sum+i;
    // }
    // cout<<sum<<endl;
    // return 0;
// }
    int i=0,n;
    int sum=0;
    cout<<"Enter your number :"<<endl;
    cin>>n;
    while(i<=n){
        sum=sum+i;
        i=i+1;
    }
    cout<<sum<<endl;
}    