#include <stdio.h> //header file
// void hello();   // function declaration
//  stdio.h --> printf , scanf

// block of code which is perorm specific task..
// syntax ->
//  function defination
// function name must be in camel case  (sumNumbers)
// no return type and non parametrized function

// with Return type
//  int getNumber(){

//       return 20;

// }

// int multiply(int x ,  int y);  //declare

// int multiply(int x , int y){   //define
//       printf("Multiplication is:");
//        return x*y;
// }

// int a;    //global variable

// int main(){
//     printf("i am main function \n");
//     hello();
//     add(10 , 20);  //arguments

//     int result = getNumber();
//     printf("%d \n", result);

//     int multi = multiply(10 , 20); //function calling
//     printf( "%d\n", multi);
//     return 0;
// }

// take input from user ()  --> table ....
// take two no from user and multiply these numbers..

// ****** Calculation Menu **************

// 1. Addition
// 2. Substraction
// 3. Multiplication
// 4. Division
// 5. Exit
// Enter your choice
// 1
// Enter first number
// 200
// Enter second number
// 20
// Addition is : 220

// function declaration
// float add(float a, float b);
// float substract(float a, float b);
// float multiply(float a, float b);
// float division(float a, float b);
// void table(int n);

// int number;
// // execution started here..
// int main()
// {
//     int choice;
//     float num1, num2, result;

//     do
//     {
//         printf("*********** Calculation Menu ************** \n");
//         printf(" 1. Addition \n 2. Substraction \n 3. Multiplication \n 4. Division \n 5. for Table \n 6. Exit \n");
//         printf("Enter your choice ");
//         scanf("%d", &choice);

//         // Take number as input
//         if (choice >= 1 && choice <= 4)
//         {
//             printf("Enter first number: ");
//             scanf("%f", &num1);
//             printf("Enter second number: ");
//             scanf("%f", &num2);
//         }

//         switch (choice)
//         {
//         case 1:
//             result = add(num1, num2);
//             printf("Result is: %.2f \n", result);
//             break;
//         case 2:
//             result = substract(num1, num2);
//             printf("Result is: %.2f \n", result);
//             break;
//         case 3:
//             result = multiply(num1, num2);
//             printf("Result is: %.2f \n", result);
//             break;
//         case 4:
//             result = division(num1, num2);
//             printf("Result is: %.2f \n", result);
//             break;
//         case 5:
//             printf("Enter Number for Table: ");
//             scanf("%d", &number);
//             table(number);
//             break;
//         case 6:
//             printf("Exiting the calculator . Goodby! \n");
//             break;

//         default:
//             printf("Invalid choice! please try again. \n");
//             break;
//         }

//     } while (choice != 6);

//     return 0;
// }

// // function defination
// float add(float a, float b)
// {
//     return a + b;
// }

// float substract(float a, float b)
// {
//     return a - b;
// }

// float multiply(float a, float b)
// {
//     return a * b;
// }

// float division(float a, float b)
// {
//     return a / b;
// }

// void table(int n)
// {

//     for (int i = 1; i <= 10; i++)
//     {
//         printf(" %d X %d = %d \n", n, i, n * i);
//     }
// }


//Types of functions in C
//library functions   
//printf(), scanf() ,  strlen() , strcpy() , pow() , sqrt()

//user defined functions

// with return type and with parameters

int greet(float a){
     printf("Hello User %d" , a);
     return 10;
}

// with return type and without parameters
int getValue(){
    return 1000;
}

// without return type and with parameters

void sum(float a , float b){
    printf("Sum is : %.2f" , a+b);
}

// without return type and without parameters

void welcomeMessage(){
    printf("Welcome to C programming \n");
}

int main(){
    int i = greet(5);
    printf("\n Value returned is : %d \n" , i);


    int result = getValue();
    printf("\n Value from getValue is : %d \n" , result);
    
    sum(10.5 , 20.3);

    welcomeMessage();
    return 0;

}

//code Reusability
// modular programming
// easy to debug
//readability
// easy to maintain
//team work