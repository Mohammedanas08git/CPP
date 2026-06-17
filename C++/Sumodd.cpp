#include<iostream>
using namespace std;
int main()
{
//     int sum=0,n;
//     cout<<"Enter an Number :"<<endl;
//     cin>>n;
//     for(int i=0;i<=n;i++){
//         if(i%2!=0){
//             sum=sum+i;
//         }
//     }
//     cout<<sum<<endl;
//     return 0;
// }
    int i=1,sum=0,n;
    cout<<"Enter an Number :"<<endl;
    cin>>n;
    while(i<=n){
        if(i%2!=0){
            sum=sum+i;
        }
        i=i+1;
    }
    cout<<sum<<endl;
}    