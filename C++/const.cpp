#include<iostream>
using namespace std;
class Student {
    private:
    int roll_number;
    string name;
    public:
    Student(){
        cout<<"Enter roll :"<<endl;
        cin>>roll_number;
        cout<<"Enter name :"<<endl;
        cin>>name;
    }
    void display(){
        cout<<"roll number = "<<roll_number;
        cout<<"Name = "<<name;
    }
};
int main(){
    Student s;
    s.display();
    return 0;
}    