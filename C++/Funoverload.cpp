#include<iostream>
using namespace std;
class Area{
    public:
    void areaofcirc(float r){
        cout<<"Area of Circle = "<<3.14*r*r;
    }
    void areaofsqr(float side){
        cout<<"Area of Square = "<<side*side;
    }
    void areaoftri(float base,float height){
        cout<<"Area of Triangle ="<<0.5*base*height;
    }

};
int main(){
    Area a;
    a.areaofcirc(5);
    a.areaofsqr(8);
    a.areaoftri(5,7);
    return 0;

}