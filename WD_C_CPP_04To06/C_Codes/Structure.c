#include <stdio.h>
#include <string.h>

struct Student{
    int id;
    char name[20];
    float marks;
};


int main(){

    //creating objects of structure
     struct Student s1 , s2;

   // to access structure members

   s1.id = 101;
   strcpy(s1.name , "Abhi"); // to assign value  in string
   s1.marks = 95.5;

   s2.id = 102;
   strcpy(s2.name , "Sanjana"); // to assign value  in string
   s2.marks = 93.5;



   //print
   printf("ID : %d \n" , s1.id);
   printf("Name : %s \n" , s1.name);
   printf("Marks : %.2f \n" , s1.marks);

   printf("ID : %d \n" , s2.id);
   printf("Name : %s \n" , s2.name);
   printf("Marks : %.2f \n" , s2.marks);

    return 0;

}

//structure.... 

// it is a user defined data type 
// store multiple type of data

//  struct stu_name{
//     type member1
//     type  member2
//     type member3
// }


// employee{
//     id 
//     name
//     saalry

// }

// object.. employee  emp
// printf('name');
// scanf("%s" , &emp.name)

// printf("%s" , emp.name);