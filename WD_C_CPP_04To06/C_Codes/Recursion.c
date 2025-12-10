#include <stdio.h>
//Recursion --> 


              //  4 *  3  *  2 * 1 -- 24
//4 -->   4! -->n * (n-1) * n(n-2) * (n-3)
// int factorial(int n){ 
//     if(n==1){                          //base condition
//         return 1;
//     }
//     else{
//         return n * factorial(n-1);    //recursive call
//     }         
// }

//  Sum of Natural Numbers  1 , 2, 3, 4, 5, --> 

int sum(int n){
    if(n==0){              //base condition
        return 0;
    }
    else{
         return n + sum(n-1);   //recursive call
        //  5 + sum(4);
        //  5 + 4 + sum(3);
        //  5+4 + 3 + sum(2);
        //  5 + 4+ 3+ 2 +sum(1);
        //  5 + 4+ 3+ 2 + 1 + sum(0);
        //  5 + 4+ 3 + 2 + 1 + 0;
    }
}
int main(){

    int result =  sum(5);
    printf("Sum is: %d \n", result);

    // int result = factorial(5);
    // printf("Factorial is: %d\n", result);

    return 0;
}