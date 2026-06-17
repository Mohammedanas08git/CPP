#include<iostream>
using namespace std;
class Anas {

    private:
    int a,b;
    public:
    void input(){
        cout<<"Enter an first number :"<<endl;
        cin>>a;
        cout<<"Enter an Second Number :"<<endl;
        cin>>b;
    }
    friend void show(Anas a);
};
void show(Anas a){
    if(a.a>a.b){
        cout<<"Maximum Number = "<<a.a<<endl;
    }
    else{
        cout<<"Maximum Number = "<<a.b<<endl;
    }
}
int main(){
    Anas ch;
    ch.input();
    show(ch);
    return 0;
}