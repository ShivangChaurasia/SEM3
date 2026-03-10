#include<bits/stdc++.h>
using namespace std;
int main(){
    int size;
    int csize;
    cin>>size;
    stack<int> s;
    for(int i=0;i<size;i++){
        int x;
        char c;
        cin>>x;
        s.push(x);
    }
    
    
    queue<char> q;
    cin>>csize;
    for(int i=0;i<csize;i++){
        char c;
        cin>>c;
        q.push(c);
    }
    
    printf("Even Stack: ");
    
    while(!s.empty()){
        if(s.top()%2==0){
            cout<<s.top()<<" ";
        }
        s.pop();
    }
    printf("\nChar Queue: ");
    
    while(!q.empty()){
        if(q.front()<='n'){
            cout<<q.front()<<" ";
        }
        q.pop();
    }
}