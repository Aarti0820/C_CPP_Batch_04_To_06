#include <iostream>
using namespace std;

// function Declaration
int demo();

//Function Define
int demo(){
    cout << "I am Demo Function"<< endl;
}

// Parametrized function

//function declaration
// int add(int a , int b);

// //function defination

// int add(int a , int b){

//     int sum = a+b;

// return sum;

// }

// function declare + define

inline int square(int n){
     cout << "Square of " << n << " is " << n*n <<endl ; 
}

int main(){

    //fuction calling
    // demo();

    // int sum = add(10 , 20);
    // cout<< sum << endl;
    
    int user;
    cout << "Enter Any Number : " << endl;
    cin >> user ; 

    square(user);


    return 0;
}



// function 
// A block of code designed to perform a specific task. 
// Instead of writing the same code again and again we call a function whenever we needed.

//Advantages of Fnction
// Code reusability
// Easy to debug and maintain 


// Function Declaration -->
// syntax -- 
// return_ type function_Name(para );

// Function Definitaion
// syntax --
// return_ type function_Name(para ){
// }

// function Calling
// function_Name(arg....);


//inline function 
