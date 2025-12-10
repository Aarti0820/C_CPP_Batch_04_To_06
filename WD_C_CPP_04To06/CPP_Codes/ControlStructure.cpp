#include <iostream>
using namespace std;

int main(){

// decision Making 

//int num;
// cout << "Enter any Number" << endl;

// cin >> num ;

//        -2 -1 0 1 2 3 4 

// if(num > 0)
// {
//        cout << num <<" is positive number" << endl;
// }
// else {
//     cout << num <<" is Negative number" << endl;
// }

// int age ; 
// cout << "Enter Your Age" << endl;
// cin >> age ; 

// if(age >= 18){
//     cout << "Valid for voting" << endl;
// }
// else {
//      cout << "Not Valid for voting" << endl;
// }


// Switch Statements 

// int number;
// cout << "Enter day Number (1-7): "; 
// cin >> number;

// switch(number) {

//       case 1: cout << "Monday" ; break ; 
//       case 2: cout << "Tuesday" ; break ; 
//       case 3: cout << "Wednesday" ;break ; 
//       case 4: cout << "Thursday" ;break ; 
//       case 5: cout << "Friday" ;break ; 
//       case 6: cout << "Saturday" ;break ; 
//       case 7: cout << "Sunday" ;break ; 
//       default : cout << "Invalid day" ;
      
// }



// for loops 


// for(int i = 1 ; i <= 100 ; i++){
//     cout << i << endl;
// }                                     



// for(int i = 10 ; i >= 1 ; i--){
//     cout << i << endl;
// }   

// while


// int i = 1;
// while(i<=5){
//     cout <<"Number: " << i << endl;
//     i++;;
// }

// do while
// int i = 1;
// do{
//     cout << i << endl;
//     i++;
// }
// while(i>=5);


//Jump Statements 

// break;  , continue;, goto

// for (int i = 1; i <= 5; i++)
// {
//    if(i == 3) 
//    {
//     continue;
//    }
//    cout << i << endl;
// }


int i = 1;

start:  //label
  if(i <=3){
    cout << i << endl;    // 1 , 2 , 3
    i++;                   // 4
    goto start;
  }

return 0;
}





