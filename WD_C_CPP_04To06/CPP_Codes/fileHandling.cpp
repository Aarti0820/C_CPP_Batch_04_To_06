// File Handling --> to Handle the file

//file stream 

// ofstream --> Writing data to a file

// ifstream --> Reading data from a file

// fstream --> Both redaing & writing 

#include <iostream>
#include <fstream>
#include <string>
using namespace std;


// for binary file handling 
class Student{
    public : 

    int id;
    char name[20];

};

int main(){
    
    // ofstream outFile("example.txt");
    // if(outFile.is_open()){
    //     cout << "File opened for writing"  << endl;
    //     outFile.close();
    // }
   
    //  ifstream inFile("example.txt");
    //  if(inFile.is_open()){
    //     cout << "File Opened for reading" << endl;
    //     inFile.close();
    // }

//To Write data in file
//     ofstream outFile("data.txt");
//     if(outFile.is_open()){
      
//       outFile << "Thank You\n";
//       cout<< "Data written successully!"<< endl;
//     }
//    outFile.close();

//Appending Data to a file

// ofstream outFile("data.txt" , ios::app); // append mode
// outFile << "This line is appended \n";
// cout<< "Data appended successfully " << endl;
// outFile.close();


//Reading from a file

// ifstream inFile("data.txt");
// string line;

// if(inFile.is_open()){
//     while (getline(inFile , line))
//     {
//       cout <<  line << endl;
//     }
// }
// inFile.close();


// ifstream inFile("data.txt");
// char ch;
// if(inFile.is_open()){
//     while (!inFile.eof())
//     {
//        inFile.get(ch); //read character by character
//        cout << ch;
//     }
//     inFile.close();
    
// }

//File Positioning .. 
// tellg() , tellp(), seekg(position) --> move read pointer , seekp()  --> move write pointer

// ofstream  outFile("data.txt");
// outFile << "Welcome.. ";
// outFile.close();
// // ios::in       | ios::out 

// fstream file("data.txt" , ios::in | ios::out);
// char ch;

// file.seekg(2);  //move read pointer to 3rd character
// file.get(ch);

// cout << "Character at 3rd position: " << ch << endl;

// file.seekp(4); // move  write pointer to 5 th chracter
// file.put('Z');

//file.close();

// tellg() --> 

// ifstream file("example.txt");

// if(file.is_open()){
//     cout << "Initial Position: " << file.tellg() << endl;

//     char ch;
//     file.get(ch);  //read 1 st charactr


//     cout << "Ater reading 1 character , position : " <<file.tellg() << endl;

// }
//file.close();

//tellp() --> 
// ofstream file("example.txt");

// if(file.is_open()){
//     cout << "Initial write position " << file.tellp() << endl;

//     file << "hi"; 

//      cout << "After writing 'Hi' , write position " << file.tellp() << endl;
// }
// file.close();




//Binary file handling (writting)

// Student s1 = {1 , "Shital"};

// ofstream outFile("student.dat" , ios::binary);

// outFile.write((char*)&s1 , sizeof(s1));  //write object 
// outFile.close();

// cout << "Object written to binary file "<<endl;



//Bunary file reading 

   Student  s;
   ifstream inFile("student.dat" , ios::binary);
   inFile.read((char*)&s , sizeof(s)); //read object

   cout << "ID" << s.id << " , Name:  " << s.name << endl;
   inFile.close();

    return 0;
}