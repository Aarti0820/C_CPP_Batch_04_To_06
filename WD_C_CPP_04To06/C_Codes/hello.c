#include <stdio.h>
int main()
{

    // printf("Enter number");
    // int num;
    // scanf("%d" , num);

    // variable is a type of container that we can store the data. variable value is vary every time
    //  syntax -->
    //  int var_name;

    // int salary   = 2298;

    // printf("age is %d:", salary);
    // Nameing ules of variable -->
    // 1. number is not allowed in first position
    // 2. space is not allowed
    // 3. special symbol not allowed except $ and _
    // 4. reserve keyword not allowed

    // char Std_Name[] = "UTKARSH";

    // Data Types -->  primary Data type
    // bit > byte > mb > gb > tb

    // int num = 500; // 4 byte              --   1 byte --> 8 bit
    // char grade = 'A';  //1 byte
    // float marks = 99.206787;  // 4 byte
    // double val = 7648649667.76678768;  // 8 byte

    // char name[] =  "Aarti";

    // formate specifier

    // printf( " number is : %d \n", num);
    // printf( " Grade  is : %c  \n", grade);
    // printf( " Marks is : %.2f  \n", marks);
    // printf( "numbers  is : %.4lf  \n", val);
    // printf("Name is : %s  \n " , name );

    // derived datat type
    // Array
    // printf("%d \n" , num);
    // printf( "%s \n", Std_Name);
    // printf( "%d", num);

    // int score1 = 2347632;    // --> %d
    // float pie = 3.141;
    // double data = 476374698.73638;   //--> lf

    // printf("%.3lf \n" , data);
    // printf("%.2f \n" ,pie);
    // printf("%d \n" , score1);

    // #define MAX 200;

    // printf("MAX 200");

    // int num = 101;
    // printf("number \\ is : \"%d\" \n", num);

   
    // float num;

    // printf("Enter any Number \n");
    // scanf("%f" , &num);

    // float add = num+1;
    // //printf("%d \n" , add);                                        // 50 + 1 = 51
    
    // printf( "%f + 1 =  %f ", num , add);

// gcc hello.c   for compilation
// ./a.exe       for execution

// operators in c 

//Arithmatic Operators ...

//+ , - , * , / , %


// int num1 = 5;
// int num2 = 2;
// int add  = num1 + num2 ;
// printf("addition of %d and %d is:  %d \n" , num1 , num2 , add);                 // addition of 100 and 200 is : 300

// int sub = num1 - num2 ; 
// printf("substraction of %d and %d is:  %d \n" , num1 , num2 , sub);    


// int multi = num1 * num2 ; 
// printf("Multiplication of %d and %d is:  %d \n" , num1 , num2 , multi); 


// int div = num1 / num2 ; 
// printf("Division of %d and %d is:  %d \n" , num1 , num2 , div); 


// int rem = num1 % num2;
// printf("Reminder of %d and %d is:  %d \n" , num1 , num2 , rem); 



// //Relational Operator 

// printf("%d > %d is : %d \n" , num1 ,  num2 , num1 > num2);
// printf("%d < %d is : %d \n" , num1 ,  num2 , num1 < num2);
// printf("%d = %d is : %d \n" , num1 ,  num2 , num1 == num2);
// printf("%d != %d is : %d \n" , num1 ,  num2 , num1 != num2);
// printf("%d >= %d is : %d \n" , num1 ,  num2 , num1 >= num2); 
// printf("%d <= %d is : %d \n" , num1 ,  num2 , num1 <= num2);


// //Logical Operators && , || ,!                                  AND
// printf("%d \n" ,  !((num1 > num2) || (num1 <= num2)));
//                                                 //    ( 5 > 2 )     (5 <= 2)
//                                                 //     0               0                  --> 0

// // assignment operators (= , += , -= , *= , /= , %= )

// int val = 100;

// num1 = num1 + num2 ; // 7
// num1+=num2; //9

// printf("%d \n",  num1);



// //Unary operator

// printf("%d \n" , num1--); 
// printf("%d \n" , num1);



// printf((num1 < num2) ? "5 is greater than 2 \n" : "5 is less than 2 \n");
 
// printf("size of int %lu \n" , sizeof(num1));

// char c = 'A';

// printf("size of char %lu " , sizeof(c));


// Statements ... 
//int age = 15;

//printf("valid or vote ");

// if((age > 18) ){                                                 1 - 18   --> junior 
//                                                                  18- 40   --> younger
// }     
//                                                                   40 - 100   --> older
// else if(age > 60){                                               -->         invalid age



// if((age > 0) && (age <= 18))             
// {
//     printf("not adult");
// }
// else if((age >=19) && (age <= 40))
// {                      
//      printf("younger");
// }
// else if((age >40 ) && (age <=100)){
//      printf("older");
// }
// else{
//     printf("Invalid age");
// }

// Convert youe marks to grade                        1- 100
//                                                    1- 30 --> D 31 - 45 -> C   46 - 60 > B   61 > 80 -A   81-100 --> A+
// Enter your marks 
// 60
// your marks is 60
// grade is: B 


// int marks = 0; 
// printf("Convert youe marks to grade \n");
// printf("Enter your Marks: \n");

// scanf("%d \n" , &marks);
// printf("Your Marks is: %d \n" , marks);

// if((marks >= 0)&& (marks<=30)){
//     printf("Grade is D");
// }
// else if((marks >=31)&&(marks<=45)){
//     printf("Grade is C");
// }
// else if((marks >=46)&&(marks<=60)){
//     printf("Grade is B");
// }
// else if((marks >=61)&&(marks<=80)){
//     printf("Grade is A");
// }
// else if((marks >=81)&&(marks<=100)){
//     printf("Grade is A+");
// }
// else{
//     printf("You Entered Wrong Marks ....");
// }

// int no;
// printf("hello");
// scanf("enter no" , &no);

// printf("%d" , no);
//     return 0;

// }

// switch statements ....

// int days = 4;

// switch(days){

// case 1:  printf("monday \n");
// break;
// case 2:  printf("Tuesday \n ");
// break;
// case 3:  printf("wednesday \n");
// break;
// case 4:  printf("Thursday \n");
// break;
// case 5:  printf("friday \n");
// break;
// default: printf("days not found");
// }




 //loops ...

// for

// for(int i = 1; i <=10 ; i++ ){
//     printf("hitesh \n");
// }


// for(int i = 1 ; i<=100; i++){
//     printf("%d \n" , i);
// }

//reverse loop
// s

//infinite loop
// for(int i = 1; i >= -1; i++){
//       printf("%d" , i);
// }

// int i = 1;

// while(i <= 10){

//      printf("%d \n" , i);
//      i++;
// }

// int i = 1;
// do{
//     printf("%d \n" , i);
//     i++;
// }
// while(i>= 10);




//Print the sum of numbers from 1 to 5.
// 1 , 2, 3 , 4 , 5 ==> 15


// int i = 1;
// int count = 0;
// while(i<=5){ 

//     printf("%d \n" , i);
//     count+=i;   // 0+1 =1 --> 3 = 1+2
//     i++; // 2
// }

// printf("count is : %d" , count);

// int table = 2;
// int j = 1;


// do{
//     int multi = j*table;
//     printf("%d X %d = %d  \n" , table , j , multi);        //5 X 1 = 5                                                          //5 X 2 = 10
//     j++;
// }
// while(j<=10);


//Check whether a number is even or odd   with if else
// int num;

// printf("Enter any Number I am telling you these Number is Even OR ODD \n");

// scanf("%d" , &num);

// if(num % 2 == 0){
//     printf(" %d even number" , num);
// }
// else{
//     printf("%d odd number" , num);
// }





//nested loop
//start pattern ...

// for(int i =1; i<=5 ; i++){

//     for(int j = 1; j<=5 ; j++){
//         printf("* ");
//     }
//     printf("\n");
// }


for(int i= 1;i<=5; i++){     //rows
        for(int j= 1; j<= i ; j++){
            printf("* ");
        }
       printf("\n");
}





return 0;

}