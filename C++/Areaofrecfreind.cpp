#include<iostream>
using namespace std;
class IGI{
    private:
    int l;
    int w;
    public:
    void area(){
        cout<<"Enter an Lenght = "<<endl;
        cin>>l;
        cout<<"Enter an Width = "<<endl;
        cin>>w;
    }
    friend void show(IGI i);
};
void show(IGI i){
    cout<<"Area of Rectangle = "<<(i.l*i.w);
}
int main(){
    IGI Anas;
    Anas.area();
    show(Anas);
    return 0;

}