#include<iostream>
using namespace std;
class Student {
    private:
    int roll_number;
    string name;
    float marks1,marks2,marks3;
    int sum;
    public:
    void getdata(){
        cout<<"Enter your roll number :"<<endl;
        cin>>roll_number;
        cout<<"Enter your name :"<<endl;
        cin>>name;
        cout<<"Enter your Physics Marks :"<<endl;
        cin>>marks1;
        cout<<"Enter your Chemistry Marks :"<<endl;
        cin>>marks2;
        cout<<"Enter your Maths Marks :"<<endl;
        cin>>marks3;
    }
    void showdata(){
        cout<<"Roll Number ="<<roll_number<<endl;
        cout<<"name ="<<name<<endl;
        cout<<"Average ="<<(marks1+marks2+marks3)/3<<endl;
    }
};
int main(){
    Student s;
    s.getdata();
    s.showdata();
    return 0;
}