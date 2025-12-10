// pointer --> pointer is a variable that stores the memory address of another variable.
#include <iostream>
using namespace std;



// template<typename T>
// void display(T msg){
//     cout << "Value: " << msg << endl;
// }


// template<typename T1>
// T1 add(T1 a , T1 b){
//     return a + b;
// }

//class template
template<typename T>
class Box{

    T value;

public:
  void setValue(T value){
      this->value = value;
  }

  T getValue(){
    return value;
  }

};


int main() {
     
    Box<int> b1;
    b1.setValue(100);
    int i = b1.getValue();
    cout << i << endl;

    Box<string> b2;
    b2.setValue("Hello Template Class");
    cout << b2.getValue() << endl;



    // display('A');
    // display(99.99);
    // display("Hello, World!");


    // cout << add(5 , 10) << endl;
    // cout << add(5.2 , 10.5) << endl;
    // cout << add(string("Hello ") , string("World")) << endl;



    

    // int *p; // pointer declaration
    // int a = 10; 

    // p = &a; // pointer initialization with the address of variable a

    // cout << "Value of a: " << a << endl;        // Output: Value of a: 10
    // cout << "Address of a: " << &a << endl;      // Output: Address of a
    // cout << "Value of p (Address of a): " << p << endl; // Output: Value of p (Address of a)
    // cout << "Value pointed to by p: " << *p << endl; // Output: Value pointed to by p: 10
 

    //Dynamic Memory Allocation
    //runtime memory allocation 
    //new keyword is use d to allocate memory in heap
    //Syntax --> int *p = new int; // dynamically allocate memory for an integer
    
    //p --> address of the allocated memory in heap
    //*p --> 100;

    //delete keyword is used to deallocate memory
    //delete p; // deallocate memory


    //  int *p = new int; // dynamically allocate memory for an integer
    //  *p =100;

    // cout << "Value pointed to by p: " << *p << endl; // Output: Value pointed to by p: 100

    // delete p; // deallocate memory


    // int *arr = new int[3]; // dynamically allocate memory for an array of 3 integers
    // cout << "Enter 3 integers: ";

    // arr[0] = 10 ;
    // arr[1] = 20;
    // arr[2] = 30;

    // cout << "You entered: " << arr[0] << " " << arr[1] << " " << arr[2] << endl;

    // for(int i=0; i<3; i++){
    //     cout << arr[i] << " " << endl;
    // }

    // delete[] arr; // deallocate memory for the array
   
    // cout << "memory deallocated successfully." << endl;

    return 0;
}
// template<typename T>



// return_type function_name(T val1 , T val2){
//     // function body
// }