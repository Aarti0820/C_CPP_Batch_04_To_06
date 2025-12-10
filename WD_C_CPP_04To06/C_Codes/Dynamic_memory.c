// Dynamic Memory Allocation 
// we dont know about memory size 
// runtime
// memory management 
// increse / decrese 
// heap 

// malloc()   ,  calloc() , realloc()  , free()   



#include <stdio.h>
#include <stdlib.h>
int main(){
   //malloc() (memory allocation)
//    Allocate single block of memory in heap.
//    return void pointer
//    deault value -- garbage value
// *ptr = malloc( num * sizeof(int))

// int *ptr;
// int n , i;
      
// printf("Enter number of element: ");
// scanf("%d" , &n);

// //Allocation memory for n integer 
//  ptr = (int*) malloc(n * sizeof(int));


//  if (ptr == NULL){
//     printf("Memory not allocated \n");
//     return 0;
//   }

// //   printf("Enter %d numbers: \n" , n);
// //   for(i = 0; i< n ; i++){
// //       scanf("%d" , &ptr[i]);
// //   }
   
//   printf("You Entered");
//   for(i= 0; i < n ; i++){
//       printf("%d \n" , ptr[i]);
//   }


//   free(ptr); //deallocate memory
  
//     return 0;
// }

// int *ptr;
// int n , i;

// printf("Enter number of elements: ");
// scanf("%d"  ,&n);

// ptr = (int*)calloc(n , sizeof(int));


// if(ptr == NULL){

//     printf("Memory not allocated \n");
//     return 1;
// }

//  printf("Initial Values (calloc fills 0: ) \n" , n);

//   for(i = 0; i< n ; i++){
//       printf("%d \n" , ptr[i]);
//   }


//   free(ptr);



// realloc()


int *ptr;
int n , i ,newSize;
      
printf("Enter number of element: ");
scanf("%d" , &n);

//Allocation memory for n integer 
 ptr = (int*) malloc(n * sizeof(int));

 if (ptr == NULL){
    printf("Memory not allocated \n");
    return 0;
  }

  printf("Enter %d numbers: \n" , n);
  for(i = 0; i< n ; i++){
      scanf("%d" , &ptr[i]);
  }

  
  printf("Your old Array is: \n");
  for(i = 0; i< n ; i++){
      printf("%d \n" , ptr[i]);
  }


  printf("Enter new Size");
  scanf("%d" , &newSize);


 //reallocate memory
  ptr = (int*)realloc(ptr , newSize * sizeof(int));

  
 printf("Enter %d numbers: \n" , newSize);
  for(i = 0; i< newSize ; i++){
      scanf("%d" , &ptr[i]);
  }
 

  printf("final array: \n");
  for(i = 0; i< newSize ; i++){
      printf("%d \n" , ptr[i]);
  }


  free(ptr);
return 0;
}