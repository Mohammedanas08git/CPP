#include<iostream>
using namespace std;
class Demo{
    private:
    int a;
    int b;
    public:
    void input(){
        cout<<"Enter an num1 = "<<endl;
        cin>>a;
        cout<<"Enter an num2 = "<<endl;
        cin>>b;
    }
    friend void show(Demo d);
};
void show(Demo d)
{
    cout<<"Sum = "<<d.a+d.b<<endl;
}
int main(){
    Demo obj;
    obj.input();
    show(obj);
    return 0;
}