#include<iostream>
using namespace std;
class Anas {
    private:
    int X;
    public:
    void getdata(){
        cout<<"Enter the value of X : "<<endl;
        cin>>X;
    }
    void operator++(){
        X=++X;
    }
    void display(){
        cout<<"Value of X = "<< X <<endl;
    }
};
int main(){
    Anas a;
    a.getdata();
    ++a;
    a.display();
    return 0;
}