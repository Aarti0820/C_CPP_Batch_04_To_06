#include <stdio.h>
//pointer --> it is a variable that stores the address of another variable
//*p


int main(){

    // int a = 10;

    // int *p;

    // printf("a is %d \n" , a);  // 10
    // printf("&a  ( memory address of a) is %p \n" , &a);  //1001
    
    // p = &a; 

    // printf("pointer p %p \n" , p);  //1001
    
    // printf("*p value is %d \n" , *p); //10

    
    // int num = 5;
    // int *ptr = &num;

    // printf("Before change: num = %d \n" , num);

    // *ptr = 20; //changing value using pointer

    // printf("After change: num = %d \n" , num);


    //pointer to pointer

    int num = 50;
    int *ptr  = &num;
    int  **pptr = &ptr;

   printf("Value o num = %d \n" ,num);
   printf("Vlaue using *ptr = %d \n" , *ptr);
   printf("Value using **pptr = %d \n" , **pptr);


    return 0; 
}

