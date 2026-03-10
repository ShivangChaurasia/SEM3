#include<iostream>
using namespace std;

// OOP---------OBJECT ORIENTED PROGRAMMING


class employees{

// PROPERTIES
private: //ACCESS SPECIFIER


public: //ACCESS SPECIFIER
    int id,sal;
    string role;
    string name;
// METHODS //MEMBER FUNCTION
    void upraisal(int s){
        sal=s;
    }
    void changerole(string r){
        role=r;
    }
// SETTER
    void setsal(int s){
        sal=s;
    }
// GETTER
    int getsal(){
        return sal;
    }
};


int main(){
    employees emp1;
    employees emp2;
    emp1.id=1001;
    emp1.name="Robert";
    emp1.sal=23310;
    emp1.role="Software Developer";


    emp2.id=1002;
    emp2.name="Shia";
    emp2.sal=23310;
    emp2.role="Software Developer";
    cout<<emp1.id<<endl<<emp1.name<<endl<<emp1.sal<<endl<<emp1.role;
    cout<<endl<<"============================================="<<endl;
    emp1.upraisal(26000);
    emp1.changerole("Full Stack Developer");
    emp2.changerole("Software Designer");
    cout<<emp1.id<<endl<<emp1.name<<endl<<emp1.sal<<endl<<emp1.role;
    cout<<endl<<"============================================="<<endl;
    cout<<emp2.id<<endl<<emp2.name<<endl<<emp2.sal<<endl<<emp2.role;
}