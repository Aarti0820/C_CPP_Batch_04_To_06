#include <iostream>
#include <string>
using namespace std;


//Struct for Book
struct Book
{
  int id;
  string title;
  string author;
  bool isIssued;  // true if book is issued
};

//Struct for Student
struct Student{
    int id;
    string name;
};


const int MAX_BOOKS = 100;
const int MAX_STUDENT = 50;


Book books[MAX_BOOKS];
int bookCount = 0;


Student students[MAX_STUDENT];
int studentCount = 0;



 //Add Books 
 
 void addBook(){
    if(bookCount >= MAX_BOOKS){
       cout << "Library full ! cannot add more books. \n";
       return;
    }

    Book b;
    b.id = bookCount + 1 ;
    cout << "Enter book title:  ";
    cin.ignore();
    getline(cin , b.title);
    cout << "Enter author name: ";
    getline(cin , b.author);
    b.isIssued = false;


    books[bookCount] = b;
    bookCount++;

    cout << "Book added Successully ! Book Id: " << b.id << "\n\n";

 }


 //Display Book

 void displayBooks(){
     if(bookCount == 0){
       cout << "No Books available.  \n";
       return;
    }


    cout << "\n List o Books : \n";
    for (int i = 0; i < bookCount; i++)
    {
       cout << "Id " << books[i].id
       << ", Title: " <<books[i].title
       <<", Status: " << (books[i].isIssued ? "Issued " : "Available")
       << endl;
    }
    
   cout << "\n";
 }


 //Add Student
  void addStudent(){
    if(studentCount >= MAX_STUDENT)
    {
        cout << "Can not register more student \n" ;
        return;
    }

    Student s;
    s.id = studentCount+1;
    cout << "Enter Student name: ";
    cin.ignore();
    getline(cin , s.name);

    students[studentCount] = s;
    studentCount++;

    cout << "Student registered successfully! Student Id : " << s.id << "\n\n";

  }


  // Issue Book 


  void issueBook(){
    int bookId , studentId;
    cout << "Enter Book Id to issue: ";
    cin >> bookId;
    
    cout << "Enter Student Id: ";
    cin >> studentId;

    if(bookId <= 0 || bookId > bookCount || studentId <=0 || studentId >studentCount){
        cout << "Invalid Book or Student Id ! \n";
        return;
    }

    if(books[bookId -1].isIssued){
        cout << "Book already issued \n";
    }
    else{
        books[bookId-1].isIssued = true;
        cout << "Book issued successfully  to  "<< students[studentId-1].name << "\n\n";
    }
  }

  //Return Books
  void returnBook(){
    int bookId;
    cout << "Enter book Id to return: ";
    cin >> bookId;

    if(bookId <=0  || bookId > bookCount){
        cout << "Invalid Book Id! \n";
        return;
    }
                                                              
    if(!books[bookId-1].isIssued){                          
        cout << "This book was not issued \n";            
    }
    else{
        books[bookId-1].isIssued = false;
        cout << "Book retured successfully ! \n \n";
    }
  }


//Main Menu..
int main(){
int choice;
do{
cout << "=================Library Management System=====================\n";
cout << "1. Add Book \n";
cout << "2. Display Books \n";
cout << "3. Add Student \n";
cout << "4. Issue Book \n";
cout << "5. Return Book \n";
cout << "6. Exit \n";
cout << "Enter your choice: ";

cin >> choice;

switch (choice)
{
case 1:
    addBook(); break;
case 2: 
    displayBooks();break;
case 3: 
    addStudent();break;
case 4: 
    issueBook();break;
case 5: 
    returnBook();break;
case 6: cout << "Thank you for Using LMS \n\n";
default: cout << "Invalid choice! Try again. \n";
    break;
}
}while(choice != 6);


return 0;
}