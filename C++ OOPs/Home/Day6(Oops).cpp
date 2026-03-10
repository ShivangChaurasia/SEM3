
// BASICS OF CLASS========================================================================
#include<iostream>
#include<string.h>
using namespace std;

class Cars{
public:
    int pdtno;
    string company;
    string name;
    int price;
};

void change(Cars& c){
    c.name="Harrier";
    c.price=2200000;
    
}

void printobj(Cars c){
    cout<<c.pdtno<<" "<<c.company<<" "<<c.name<<" "<<c.price<<endl;
}
int main(){
    Cars c1;
    Cars c2;
    // Cars c3;
    c1.pdtno=123231;
    c1.company="Tata";
    c1.name="Safari";
    c1.price=3000000;

    printobj(c1);
    change(c1);
    printobj(c1);
}

// =====================================================================================================================
