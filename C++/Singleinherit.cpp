#include<iostream>
using namespace std;
class Anas {
    protected:
    string name;
    int age;
    string hobby;
    public:
    void get(){
        cout<<"Enter your name :"<<endl;
        cin>>name;
        cout<<"Enter you age :"<<endl;
        cin>>age;
        cout<<"Enter your hobby :"<<endl;
        cin>>hobby;
    }     
};
class Beta : public Anas{
    public:
    void display(){
        cout<<"Name = "<< name <<endl;
        cout<<"Age = "<< age <<endl;
        cout<<"Hobby = "<< hobby <<endl;
    }
};
int main(){
    Beta b;
    b.get();
    b.display();
    return 0;
}
    
