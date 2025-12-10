#include <iostream>
using namespace std;        


// class Counter{
//     public:
//     static int count;  //static data member

//     Counter(){
//        count++;
//     }

//     void showCount(){
//         cout << "Count: " << count << endl;
//     }
// };



// class Box{
//     private:
//     int length;
   
//     public:
//     Box(int length ){
//         this->length = length;
//     }

//     friend void printLength(Box b);  //freiend function declaration
// };


// void printLength(Box b){
//     cout << "Length of box: " << b.length << endl;
// }


//int Counter::count = 0; //definition of static data member

// int main(){

//     Box b(10);
//     printLength(b);
    
//     // Counter c1;
//     // c1.showCount();
//     // Counter c2;
//     // c2.showCount();
//     // Counter c3;
//     // c3.showCount();
//     return 0;
// }


//friend class 
//One class can be declared as friend of another class.

// class Box{
   
//     private:
//     int length = 10;
//     friend class Display; //friend class declaration
// };

// class Display{
//     public:
//     void show(Box b){
//         cout << "Length of box: " << b.length << endl;
//     }
// };


//NameSpace 

namespace A
{
    int x = 10;  
}                      // namespace name

namespace B
{
    int x = 20;  
}                      // namespace name
    

int main(){
    // Box box;
    // Display d;
    // d.show(box);   
    
    cout << A::x << endl;
    cout << B::x << endl;
    return 0;
}

