#include<iostream>
using namespace std;

#include<iomanip>

double setdata(double a, int b){
    return a*b;
}

int main(){
    int b;
    double a;
    cin>>a>>b;
    cout<<fixed<<setprecision(2)<<setdata(a,b);
}