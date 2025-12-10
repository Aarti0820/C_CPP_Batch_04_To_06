#include <stdio.h>

//file handling -- create , write , read , delete 

//file pointer


int main(){

    //for write in file
    
    // FILE *fp;  //file pointer declare

    // fp = fopen("example.txt" , "w");  //file create & open in write mode

    // if(fp == NULL){
    //     printf("file not found");
    //     return 0;
    // }

    // //Writing data into file
    // fprintf(fp , "Hello Students...\n" );
    // fprintf(fp , "This is file Handling in C \n" );

    // fclose(fp);  // for file close 

    // printf("file successfully created  and data written. \n");


    // file reading

//     FILE *fp;  // file pointer declare
    
//     char ch; 
//    fp = fopen("example.txt" , "r");

//    if(fp == NULL){
//     printf("file not found");
//     return 0;
//    }


//    printf("Reading file content: \n\n");
   
//    while((ch = fgetc(fp)) != EOF){
//     printf("%c" , ch);
//    }
   

//    fclose(fp);


// FILE *fp;
// char line[100]; // for max 100 character

//   fp = fopen("example.txt" , "r");

//    if(fp == NULL){
//     printf("file not found");
//     return 0;
//    }

//    printf("Reading file line by line: \n\n");

//    while(fgets(line , sizeof(line) , fp) != NULL){
//     printf("%s" , line);
//    }

//   fclose(fp);



//File append
// FILE *fp;
// fp = fopen("example.txt" , "a"); // append

// if(fp == NULL){
//     printf("File not found");
//     return 0;
// }

// fprintf(fp , "\n Good Morning............");
// fprintf(fp , "\n Nwe Text.");

// fclose(fp);



// Complete Example

// FILE *fp;
// char ch;

// //step 1: Create and Write 
// fp = fopen("demo.text" , "w");
// fprintf(fp , "Hello Good Morning \n");
// fprintf(fp , "Learning File Handling in C \n");


// fclose(fp);
// printf("File created and data written. \n\n");


// // Step :2 Read (after writting)
//   fp = fopen("demo.text" , "r");
//   printf("Reading file content after write : \n");
//   while((ch = fgetc(fp)) != EOF)
//   {
//     printf("%c" , ch);
//   }

//   fclose(fp);


//   // Step :3 Append
//   fp = fopen("demo.txt" , "a");
//   fprintf(fp , "\n Adding more lines using append mode");
//   fclose(fp);
//   printf("\n \n Data appended successfully \n");
 

//   //step 4: Read again
//   fp = fopen("demo.txt" , "r");
//   printf("/n Reading file content after append \n");
//   while ((ch = fgetc(fp)) != EOF)
//   {
//     printf("%c" , ch);
//   }
//   fclose(fp);


   FILE *fp;
   char name[50];
   int age;
   char course[50];

  // file open and write mode
   fp = fopen("student.txt" , "w"); 

   if(fp == NULL){
    printf("File not found !\n ");
    return 1;
   }

   printf("Enter Student Name");
   gets(name);
   printf("Enter Student Age");
   scanf("%d" , &age);
   printf("Enter course Name");
   fflush(stdin);  
   gets(course);

   fprintf(fp , "Student Name : %s\n" ,name);
   fprintf(fp , "Age is: %d\n" , age);
   fprintf(fp , "course is: %s \n" , course);

   
   fclose(fp);

   printf("\n Data Written Successfully in student.txt file \n");



    return 0;
}

// create file named student.txt and write the foll..information
// Name : <Name>
//course : < >
// Marks : <your Marks>


//Apped 
// Result : passes