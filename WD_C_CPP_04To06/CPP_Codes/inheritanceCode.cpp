#include <iostream>
using namespace std;     

// Acquiring property o super class into sub class
//types of inheritance
//1. single inheritance

// class Parent {

//     protected:
//     int no = 10;
//     public:
//     void show(){
//         cout << "Parent class" << endl;
//     }
// };

// class Child  : public Parent {  //inheritance   
//     public:
//     void display(){
//         cout << "Child class + " << no << endl;
//     }   
// };



// Multi-level Inheritance
// class GrandParent {
//     public:
//     void greet(){
//         cout << "Hello from GrandParent" << endl;
//     }
// };

// class Parent : public GrandParent {
//     public:
//     void show(){
//         cout << "Hello from Parent" << endl;
//     }
// };

// class Child : public Parent {
//     public:
//     void display(){
//         cout << "Hello from Child" << endl;
//     }   
// };


// class Animal{
//     public:
//     void eat(){
//         cout << "Eating..." << endl;
//     }
// };


// class Dog : public Animal{
//     public:
//     void bark(){
//         cout << "Barking..." << endl;
//     }
    
// };


// class Cat : public Animal{
//     public:
//     void meow(){
//         cout << "Meowing..." << endl;
//     }
// };
//multiple inheritance
// class Father{
//     public:
//     void skill1(){
//         cout << "Driving skill" << endl;
//     }
// };

// class Mother{
//     public:
//     void skill2(){
//         cout << "Cooking skill" << endl;
//     }
// };


// class Child : public Father, public Mother{
//     public:
//     void skill3(){
//         cout << "Coding skill" << endl;
//     }
// };

//hybrid inheritance
// class A{
//     public:
//     void showA(){
//         cout << "Class A method" << endl;
//     }
   
// };

// class B :   public A {
//     public:
//     void showB(){
//         cout << "Class B method" << endl;
//     }
   
// };

// class C : public A {
//     public:
//     void showC(){
//         cout << "Class C method" << endl;
//     }
   
// };

// class D : public B{
//     public:
//     void showD(){
//         cout << "Class D method" << endl;
//     }
// };



// Virtual Base Class to solve Diamond Problem
// class A{
//     public:
//     int x;
// };

// class B : virtual public A{

// };
// class C : virtual public A{

// };

// class D : virtual public B , virtual public C {
// public:
//     void setX(int val){
//         x = val;
//     }

//     void showX(){
//         cout << "Value of x: " << x << endl;
//     }
// };

//overriding base Class Methods in Derived Class
class A{
    public:
    void show(){
        cout << "Class A method" << endl;
    }
};

class B: public A {
    public:
    void show(){
        cout << "Class B method" << endl;
    }
};

int main(){

    // Parent p;
    // p.show();

    // Child c;
    // c.display();
    // c.show();  //inherited function

 

    // Child c ;
    // c.display();
    // c.show();
    // c.greet();


    // Dog d;
    // d.eat();
    // d.bark();

    // Cat c;
    // c.eat();
    // c.meow();

    // D obj;
    // obj.showA();
    // obj.showB();
    // obj.showD();

    // D obj;
    // obj.setX(42);
    // obj.showX();
  

    B obj;
    obj.show();  // Calls the overridden method in class B

    return 0;
}


