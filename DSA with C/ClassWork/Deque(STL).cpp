// You are using GCC
#include<bits/stdc++.h>
using namespace std;

void printdq(deque<int> &dq){
    for(int e:dq){
        cout<<e<<" ";
    }
    cout<<endl;
}


int main(){
    int size;
    cin>>size;
    deque<int> dq;
    for(int i=0;i<size;i++){
        int x;
        cin>>x;
        dq.push_back(x);
    }
    for(int i=0;i<size;i++){
        int x;
        cin>>x;
        dq.push_front(x);
    }
    dq.insert(dq.begin() + 3, 56);
    dq.erase(dq.begin() + 3);
    printdq(dq);
}