/*
--> Day 1,Day 2 - 22/06/2024,23/06/2024

Notes:
C++ was developed by Bjarne Stroustrup in 1979.

"<<endl" is used for printing a sentence in a new line.

Primary: Integer, Character, Boolean, Floating Point, Double Floating Point,
        Void, Wide Character.

Derived: Function, Array, Pointer, Reference

User Defined: Class, Structure, Union, Enum, TypeDef

way to take input in C++:

    cin >> name_variable ;

## OPERATORS:------------------------->>>>>>>>>>>>>>
    Arithmetic operator
        Addition (+)
        Subtraction (-)
        Multiplication (*)
        Division (/)
        modulus (%)
        Increment (++) 
            like: a++;
        Decrement (--) 
            like: a--;

    -----------------------------------------
    Relational Operator (returns  0 or 1):
        1. is equals to (==): helps to compare two numbers if they are equal or not.
        2. not equals to (!=)
        3. Greater Than(>)
        4. Less Than(<)
        5. Greater than or Equal to(>=)
        6. lesser than or Equal to (<=)
    ----------------------------------------------------------

    Logical Operator
        Logical AND (&&)
        Logical OR (||)
        Logical NOT (!)
            like !digit;
        
    ---------------------------------------------------

    Assignment operator
        =
        +=
        -=
        /=
        %=
    -------------------------------------------------------------

    Bitwise Operator
        Bitwise complement (`): 0 is converted as 1 and 1 is converted as 0.
        left shift (<<)
        right shift (>>)
        Bitwise AND (|)
        Bitwise OR (&)
        Bitwise exclusive OR (^)

    -------------------------------------------------------------------

    Misc Operator
        1. sizeof (variable_name);
        2. condition ? Expresion1 : expression2;
        3. comma operator like; if int y= 2,3,4; then default value of y will be 4 (the last one). 
        4. Dot and Arrow operator: Dot for classes and Arrow for pointers.
        5. Casting Operator: Used to convert one data type to another. Like float b= 3.44; then printing int(b) will give 3 as output.
        6. Address operator (&)
        7. Pointer Operator (*)
    ----------------------------------------------------------------------------

    Unary Operator
        Unary +
        Unary -
        Increment Operator (++a & a++)
        Decrement Operator (--a & a--)
        Logical Complement Operator (!)

    Conditional Operator:
        Logical OR
        Logical AND
        Ternary Operator: marks? cout<<"Pass" : cout <<"Fail";
*/

// #include <iostream>
// using namespace std;

// int main(){


    //BASIC------------------------------------------------------->>>>>>>>>>>>>>>>>>>>>>>
    // cout << "Hello" <<endl<< "World!!"  ; 

    // int num1 = 14;
    // int num2 = 16, num3 = 17;
    // int num4=num1+num2+num3;
    // cout<<"The total sum is: "<<endl<< num4 <<endl ;

    // int studentsA, studentsB;

    // cout << "Enter number of students in sec A: " << endl ;
    // cin >> studentsA ;
    // cout << "Enter number of students in sec B: " << endl ;
    // cin >> studentsB ;
    // int students=studentsA + studentsB;
    // cout << "number of students in school: " << students ;


    //SWAP-PRINTING OF TWO NUMBERS----------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>


    // int num1, num2, num3;

    // cout << "Enter num1: " << endl ;
    // cin >> num1 ;
    // cout << "Enter num2: " << endl ;
    // cin >> num2 ;

    // cout << "num1 is " << num2 << endl;
    // cout << "num2 is " << num1 << endl;
    

    //Practice use of Operators:------------------->>>>>>>>>>>>>>>>>>>

    // float num1 =9.9;
    // int num2=3;

    // cout << "Size fo num1 is: ";
    // cout << sizeof(num1)<<endl;

    // int x;
    // x = int(num1);
    // cout << "value of x is: ";
    // cout << x <<endl;
    
    // string des;
    // x==num1 ? des = "True" : des = "False";

    // cout<<"x is equal to num1: ";
    // cout<<des<<endl;

    // cout << "Address of num2: " <<&num2 <<endl;


    //#IF-ELSE CONDITIONALS:---------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>

    //Check if odd or even;

    // int num1;
    // cout<<"Enter a number: ";
    // cin >> num1;

    // if (num1%2!=0){
    //     cout<< "The given number is Odd";
    // }
    // else{
    //     cout << "The given number is even";
    // }

    //#IF-ELSEIF-ELSE CONDITIONALS------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>

    //cHECK ID THE AGE IS OF CHILD ADULT OR OLD

    // int age;
    // cout<<"Your Age: ";
    // cin >> age;

    // if(age<=18){
    //     cout<<"Child";
    // }
    // else if(age>18 && age<=50){
    //     cout<<"Adult";
    // }

    // else{
    //     cout<<"Old";
    // }


    //WAP to check if number is divisible by 3 and even;

    // int num;
    // cin >> num;
    // (num%2==0 && num%3==0) ? cout<<"Yes" : cout<<"Noo";

    //#Switch CASE:--------------------------------------------->>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    // int dayNum;
    // cout<<"Enter a no. between 1-7 Inclusive: ";

    // cin>>dayNum;

    // switch(dayNum){
    //     case 1:
    //         cout<<"Monday";
    //         break;
    //     case 2:
    //         cout<<"Tuesday";
    //         break;

    //     case 3:
    //         cout<<"Wednesday";
    //         break;
        
    //     case 4:
    //         cout<<"Thursday";
    //         break;
        
    //     case 5:
    //         cout<<"Friday";
    //         break;

    //     case 6:
    //         cout<<"Saturday";
    //         break;
    //     case 7:
    //         cout<<"Sunday";
    //         break;
    //     Default:
    //         cout<<"Invalid Input";
        
    // }

    
// }

//CURRENT PRACTICE BOARD====================================================================================
#include<iostream>
using namespace std;

int main(){




}

