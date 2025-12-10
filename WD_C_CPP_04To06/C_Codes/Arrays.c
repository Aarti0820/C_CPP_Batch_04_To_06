#include <stdio.h>

void display(int arr[] , int size){
    for(int i = 0; i<= size; i++){
        printf("%d" , arr[i]);
    }
}
int main(){

    // In array we can store same type of data in one variable
    //size of array is fixe

    //declaration
    // int rollNo[3] = {10,20,30};


    // printf("2 nd index %d\n" , rollNo[2]);

    // for(int i = 0; i < 3 ; i++){
    //     printf("rollNo IS : %d\n" , rollNo[i]);
    // }

    // 2D arrya

    // int matrix[2][3]= {

    //     {1 , 2, 3} ,                         // 4  5   6   
    //     {4 , 5, 6}                           // 1  2   3             
    // }       ;                                 
                                                                
    // for (int i = 0; i < 2; i++)
    // {
    //     for(int j = 0; j<3 ; j++)
    //     {
    //         printf("%d " , matrix[i][j]);
    //     }
    //     printf("\n");
    //     /* code */
    // }
    


int numbers[5] = {1 , 2, 3,4 ,5};

display(numbers , 5);

return 0;
  
}

