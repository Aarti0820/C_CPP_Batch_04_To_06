// union is user deined data type like structure.

// syntax ...
// union union_name{
//  data_type memober1
//   data_type memober1
//    data_type memober1

//}


// #include <string.h>

// struct MyStruct
// {
//     int i;         //4
//     float f;       //4
//     char c;  //20
// };
// union MyUnion
// {
//     int i;
//     float f;
//     char c;
// };

// int main()
// {

//     // union Data d;

//     // d.i = 10;
//     // printf("d.i = %d \n" , d.i);

//     // d.f = 220.4;
//     // printf("d.f = %f \n" , d.f);

//     // strcpy(d.str , "john");

//     // printf("string is %s\n" , d.str);

//     // printf("d.i ater assigning f = %d \n" , d.i);

//     printf("Size of struct: %zu bytes\n" , sizeof(struct MyStruct));
//     printf("Size of union: %zu bytes\n" , sizeof(union MyUnion));


//     return 0;
//}

// Memory Occupation of structure and union

// Structure
// user defined data type
// memory allocation -- sum of all members
// Access --  access all members parallely
// usage -- simultaneouly

// Union
// user defined data type
// memory allocation  -- size of lagest member
// Access --  access all members one by one
// usage -- one by one



// debugging  and Error Handling in C

#include <stdio.h>
int main(){

    int a = 5 , b = 0;

    printf("before dic=vision: a=%d , b=%d \n" , a , b);
    if(b != 0){
            printf("Result = %d \n" , a/b);
    }
    else{
        printf("cannot divid by zero ! \n");
    };

    printf("hello");
    return 0;
}