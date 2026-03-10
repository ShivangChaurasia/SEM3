// You are using GCC

#include<iostream>
using namespace std;
#include<string>
#include<algorithm>

int main(){
    string word="qwerty";
    string word2="asdfgh";
    
    string w1="qazxsw";
    // string w2="qazxsw";
    // string x;
    // cout<<w1.compare(word2)<<endl;
    // cout<<"Length of w1: "<<w1.length()<<endl;
    // cout<<"Size of w1: "<<w1.size()<<endl;
    // cout<<"Max Size: "<<w1.max_size()<<endl;
    // w1.insert(0,word2);
    // cout<<"After inserting w2: "<<w1<<endl;
    // w1.replace(0,word2.length(),word);
    // cout<<"After replacing word2 with word: "<<w1<<endl;
    // w1.erase(0,word.length());
    // cout<<"After Erasing replaced element: "<<w1<<endl;
    // w1.append(word2,3,word2.length());
    // cout<<"After appending word2 again in w1: "<<w1<<endl;
    // cout<<"Is element empty: "<<x.empty()<<endl;
    // cout<<"Is element empty: "<<w1.empty()<<endl;
    


    // INBUILT FUNCTIONS-------------------
    reverse(w1.begin(),w1.end()); //time complexity = O(length of string) & Don't forget to apply Algorithm Library
    cout<<w1<<endl; 
    cout<<word.substr(2,word.length())<<endl;
    cout<<"Word: "<<word<<endl; 

    char ch= 'i';
    w1.push_back(ch);
    cout<<w1<<endl; 

    int num=10;
    string sub=to_string(num);
    w1+=sub;
    cout<<w1<<endl;


    //OPERATORS------------
    cout<<word+word2<<endl;
    word+=word2;  //In case of Char array we use strcat()
    cout<<word<<endl;

}
