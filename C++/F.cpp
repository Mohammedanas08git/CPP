#include<iostream>
using namespace std;
class record {
    private:
    int roll_number;
    string School_name;
    string Name;
    float Phy_marks,Chem_marks,Maths_marks,Eng_marks,Cs_marks;
    public:
    void setdata(int r,string s,string n,float m1,float m2,float m3,float m4,float m5){
        roll_number=r;
        School_name=s;
        Name=n;
        Phy_marks=m1;
        Chem_marks=m2;
        Maths_marks=m3;
        Eng_marks=m4;
        Cs_marks=m5;
    }
    void friend showdata(record d);
};
void showdata(record d){
    cout<<"Roll Number = "<<d.roll_number<<endl;
    cout<<"School Name = "<<d.School_name<<endl;
    cout<<"Name of Student = "<<d.Name<<endl;
    cout<<"Physics Marks = "<<d.Phy_marks<<endl;
    cout<<"Chemistry Marks = "<<d.Chem_marks<<endl;
    cout<<"Maths Marks = "<<d.Maths_marks<<endl;
    cout<<"English Marks = "<<d.Eng_marks<<endl;
    cout<<"CS Marks = "<<d.Cs_marks<<endl;
    cout<<"Percentage = "<<((d.Phy_marks+d.Chem_marks+d.Maths_marks+d.Eng_marks+d.Cs_marks)/500)*100;

}
int main(){
    record Anas;
    Anas.setdata(101,"Birla Shiksha Kendra","Mohammed Anas",95,45,89,90,78);
    showdata(Anas);
    return 0;
}
