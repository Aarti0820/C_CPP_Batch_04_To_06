// class & Object 
// Class -->  

#include <iostream>
using namespace std;        

class Student {            //class deination 

    // public:               //access specifier
    // string name;
    // int age;
    

    int count; 

    Student() {         //default constructor
      cout << "Constructor called" << count++ << endl;
      
    }


 

    // Student(string name , int age) {
    //      this->name = name;
    //      this->age = age;
    //     cout << "Constructor called" << endl;
    //     cout << "Name: " << name << ", Age: " << age << endl;
    // }

      // Student(){            //default constructor
      //  cout << "Default Constructor called" << endl;
      // }

      //  ~Student(){
      //   // destructor
      //   cout << "Destructor called for " << name << endl;
      //  }        

      // Student(string n , int a , int r){   //parameterized constructor
      //   name = n;
      //   age = a;
      //   roll_no = r;
      // }
      
     

   
    // void display(){       //member function
    //     cout << "Name : " << name << endl;
    //     cout << "Age : " << age << endl;
    //     cout << "Roll No : " << roll_no << endl;
    // }

};

int main(){


    // Student std1;     //object creation
    // std1.name = "Alice";
    // std1.age = 20;
    // std1.roll_no = 101;

    // Student std2;     //object creation
    // std2.name = "Bob"; 
    // std2.age = 22;
    // std2.roll_no = 102;
  

    // std1.display();   //function calling
    // cout << "------------------" << endl;
    // std2.display();   //function calling
    // cout << "------------------" << endl;


    // Student std1("Alice", 20, 101);  //object creation with parameterized constructor
    // std1.display();   //function calling
    // cout << "------------------" << endl;
    // Student std2("Bob", 22, 102);    //object creation with parameterized constructor
    // std2.display();   //function calling
    // cout << "------------------" << endl;
    
    // Student std3;    //object creation with default constructor

    
    //  Student s("john" , 22);
    //  cout << "Name: " << s.name << ", Age: " << s.age << endl;



    return 0;
    
}


//Access Specifier
// 1. Public --> members are accessible from outside the class
// 2. Private --> members are not accessible from outside the class
// 3. Protected --> members are accessible in derived class


// Constructor
// A special member function that is automatically called when an object of the class is created.
// It is used to initialize objects of the class.
// It has the same name as the class and does not have a return type.
//syntax 
// ClassName(parameters){
//     // initialization code  
//}

// Destructor 
// A special member function that is automatically called when an object of the class is destroyed.
// It is used to free resources allocated to the object.

//syntax
// ~ClassName(){
//     // cleanup code
// }



// this Pointer 
// A special pointer that points to the current object of the class.
// It is used to access members of the current object.


//Static Member & Static Member Function 
// Static members are shared by all objects of the class.
// Static member functions can access only static members of the class.

