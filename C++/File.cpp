/*#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream fin("ANAS.txt");
    if(!fin){
        cout<<"Error in opening the file try again :"<<endl;
        return 1;
    }
    char ch;
    while(fin.get(ch)){
        cout<<ch;
    }
    fin.close();
    return 0;    
}*/
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream fout("Data.Txt");
    if(!fout){
        cout<<"Error in opening file :"<<endl;
        return 1;
    }
    fout<<"Hello Py"<<endl;
    fout<<"Welcome to the C++ world"<<endl;
    fout.close();
    cout<<"Data written successfully :"<<endl;
    return 0;
}