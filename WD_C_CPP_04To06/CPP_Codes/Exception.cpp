// Exception -->  
// Exception is abnormal behaviour of any program. 
// proram terminate
// Exception Handling 


// try , catch , throw keywords

//syntax --> 
// print()
// try{
// 10/0 ;   // Exception 
// throw eXCEPTIONS _value ;
// }
// catch(exception_type e){
//       print("")
// }
// print()

//try --> line where you feel exception is occure
//throw --> to signal the excepetion
// catch --> to handle the exception


#include <iostream>
#include <stdexcept>
using namespace std;


void checkAge(int age){
      if(age < 0)
      throw invalid_argument("Age cannot be negative!");
}

int main(){

    // int a = 10;
    // int b = 0;
    // int div , sum , min ;

    
    // sum = a +b;
    // cout << "Summation result: " << sum << endl;

    //Exceprion Handling

    // try{
    //     if(b==0){
    //         throw "Division by zero exception";
    //     }
    //     div  = a / b ;
    //     cout << "Division result: " << div << endl; 
    // }
    // catch(const char* e ){
    //     cout << "Exception caught: " << e << endl;
    // }

    // Multiple catch blocks

  
    
//Standard Exception Classes
//Overflow_error
// try{
// int maxInt = 237487438; 
// if(maxInt + 1 < maxInt){
//     throw overflow_error("Integer overlow occurred!") ;
// }
// else{
//     throw overflow_error("Trying to simulate overflow");
// }
// }
// catch(overflow_error &e){
//     cout << "Overflow Error: " << e.what() << endl;
    
// }


// range_error

// try{
//     int arr[5] = {1, 2, 3, 4,5};
//     int index = 10;
//     if(index >= 5){
//         throw range_error("Index out of range");
//          cout << arr[index];
//     }
// }
//     catch(range_error &e){
//          cout << "Range Error: " << e.what() << endl;
//     }





    //invalid_argument
    
    try{
        checkAge(-10);
    }
    catch(invalid_argument &e){
        cout << "Invalid Argument: " << e.what() << endl;
    }
    
    return 0;
}

