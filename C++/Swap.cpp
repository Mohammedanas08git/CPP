#include<iostream>
using namespace std;
class Swap{
    private:
    int a;
    int b;
    public:
    void setdata(int x,int y){
        a=x;
        b=y;
    }
    void display(){
        cout<<"a = "<< a << "b = "<< b <<endl;
    }
    friend void showswap(Swap &s);
};
void showswap(Swap &s){
    int temp;
    temp=s.a;
    s.a=s.b;
    s.b=temp;
}
int main(){
    Swap s;
    s.setdata(10,20);
    s.display();
    showswap(s);
    s.display();
    return 0;
}