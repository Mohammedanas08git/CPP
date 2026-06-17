#include<iostream>
using namespace std;
class Student {
    public:
    int roll_number;
    void roll(){
        cout<<"Enter an Roll Number : "<<endl;
        cin>>roll_number;
    }
};
class Marks : public Student{
    public:
    int Phy,Chem,Maths;
    void mark(){
        cout<<"Enter an Marks of Physics :"<<endl;
        cin>>Phy;
        cout<<"Enter an Marks of Chemistry :"<<endl;
        cin>>Chem;
        cout<<"Enter an Marks of Maths :"<<endl;
        cin>>Maths;
    }
};
class Result : public Marks{
    public:
    void display(){
        cout<<"------RESULT RELEASE------"<<endl;
        cout<<"Roll Number = "<< roll_number <<endl;
        cout<<"PHYSICS = "<< Phy <<endl;
        cout<<"CHEMISTRY = "<< Chem <<endl;
        cout<<"MATHS = "<< Maths <<endl;
    }
};
int main(){
    Result r;
    r.roll();
    r.mark();
    r.display();
    return 0;
}