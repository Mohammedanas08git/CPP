#include<iostream>
using namespace std;
class Student{
    private:
    int roll_number;
    string name;
    float m1,m2,m3;
    int avg,percentage;
    public:
    void getdataStudent(){
        cout<<"Enter an Roll Number = "<<endl;
        cin>>roll_number;
        cout<<"Enter an name = "<<endl;
        cin>>name;
        cout<<"Enter an Marks of first subject = "<<endl;
            cin>>m1;
        cout<<"Enter an Marks of Second subject = "<<endl;
            cin>>m2;
        cout<<"Enter an Marks of Third subject = "<<endl;
            cin>>m3;    
        avg =(m1+m2+m3)/3;
        percentage=avg*100;
    }
    void display(){
        cout<<"Roll number = "<<roll_number<<endl;
        cout<<"Name = "<<name<<endl;
        cout<<"First sub = "<<m1<<endl;
        cout<<"Second Sub = "<<m2<<endl;
        cout<<"Third Sub = "<<m3<<endl;
        cout<<"Avg = "<<avg<<endl;
        cout<<"Percentage = "<<percentage<<endl;
    }
};
int main(){
    Student s;
    s.display();
    return 0;
}