//polymorphism --> many forms 
// it is a feature of OOP that allows functions or methods to behave differently based on the object that is calling them.
//compile time polymorphism --> function overloading and operator overloading
//run time polymorphism --> achieved through inheritance and virtual functions


//compile time polymorphism 
//a) function overloading
//same function name with different parameters


// function overriding
//same function name with same parameters in base and derived class
#include <iostream>
using namespace std;
 class Math {

    // public: 
    // int add(int a , int b){
    //     return a+b;
    // }
    
    // double add(double a , double b){
    //       return a+b;
    // }

 };


//  class Base{
//     public:
//    virtual void show(){
//         cout<<"Base class show function called"<<endl;
//     }
//  };

//  class Derived : public Base{
//     public:
//     void show(){
//         cout<<"Derived class show function called"<<endl;
//     }
//  };

class Shape {
       virtual void area() = 0; //pure virtual function
};

class Circle : public Shape {
  int r;
  public:
  Circle(int radius){
      r = radius;
  }

  void area(){
   cout << "Area of Circle: " << 3.14 * r * r << endl;
  }

};


 int main() {


   // Shape s; // Error: cannot instantiate abstract class
   
     Circle c(5); //constructor called
     c.area();
   

   //  Base* b; // Base class pointer
   //  Derived d; // Derived class object
   //  b = &d;
   //  b->show(); // Calls Derived class show function due to virtual function




    // Math math;
    // cout << "Sum of integers: " << math.add(5, 10) << endl; // Calls the first add function
    // cout << "Sum of doubles: " << math.add(5.5, 10.2) << endl; // Calls the second add function



    //pure virtual function --> 
    //sysntax --> virtual void fun() = 0;
    //it is a virtual function with no definition


   //abstract Class ---> atleast one pure virtual function 
   //we cannot create object of abstract class

    return 0;
 }