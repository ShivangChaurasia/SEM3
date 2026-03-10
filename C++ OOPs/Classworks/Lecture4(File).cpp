// #include<iostream>
// using namespace std;
// #include<string>

// #include<fstream>
// int main() {

//     char c[30];
//     ifstream fileout;
//     fileout.open("data",ios::app);
//     fileout.close();



//     ofstream file("editor.txt");  


//     file << "Hello, World!" <<endl;
//     file << "This is an example of writing to a file using C++." <<endl;

//     file.close();

//     std::cout << "Data successfully written to the file 'example.txt'!" <<endl;
//     return 0;
// }

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
int pos;
fstream outfile;
outfile.open("Message.txt",ios::out);
outfile<<"WELCOME";
cout<<"\n The current position of write pointer is:";
cout<<outfile.tellp();
cout<<"\n Enter the position to move:";
cin>>pos;
outfile.seekg(pos,ios::beg);
cout<<"\n The position of Get pointer is:";
cout<<outfile.tellg()<<endl;
cout<<"\n Enter the position to move from current position:";
cin>>pos;
outfile.seekg(pos,ios::cur);
cout<<"\n The position of Get pointer is:";
cout<<outfile.tellg()<<endl;
cout<<"\n Enter the position to move from end:";
cin>>pos;
outfile.seekg(-pos,ios::end);
cout<<"\n The position of Get pointer is:";
cout<<outfile.tellg()<<endl;
cout<<outfile.tellp();//get and put pointer will give the same result
return 0;
}






