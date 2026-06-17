#include<iostream>
using namespace std;
class test
{
    float side,areaofsquare;
    public:
    friend void areaofsquare(test&t)
    {
        cout<<"Enter the area of square :"<<endl;
        cin>>t.side;
        t.areaofsquare=t.side*t.side;
        cout<<"The area of square is :"<< 
        t.side <<" is "<<t.areaofsquare<<endl;
    }
};
inline void area(){
    float radius,areaofcircle;
    float pie=3.14;
    cout<<"Enter the radius of the circle :"<<endl;
    cin>>radius;
    areaofcircle=pie*radius*radius;
    cout<<"The area of circle is :"<< radius <<" is "<<areaofcircle<<endl;
}
int main(){
    area();
    test t1;
    areaofsquare(t1);
    return 0;
}