#include <stdio.h>
//Enum --> user -defined data type  
//syntax enum enum_name {cons1 , cons2 ....};

int main(){

    enum level{Low = 1, Medium = 5 , High =10};
    
    enum  level myLevel;
    myLevel = High;
   
    printf("Level : %d" , myLevel);

    // enum Week {Sunday , Monday , Tuesday , Wednesday , Thursday , Friday};

    // enum Week today;
    // today = Thursday;



    // printf("Day number : %d" , today);
    return 0;
}